#include "config_manager.h"
#include <fstream>
#include <iostream>
#include "imgui.h"
#include "json.hpp"

using json = nlohmann::json;

Config globalConfig; // Definición real

Config loadConfig() {
    Config config;
    std::ifstream file("../config.json"); // Ruta corregida
    if (file.is_open()) {
        try {
            nlohmann::json j;
            file >> j;

            if (j.contains("theme")) config.theme = j["theme"];
            if (j.contains("power_saving_mode")) config.power_saving_mode = j["power_saving_mode"];
            if (j.contains("sidebar_animations")) config.sidebar_animations = j["sidebar_animations"];
        } catch (const nlohmann::json::parse_error& e) {
            // Manejar el error de parseo, por ejemplo, imprimir un mensaje
            std::cerr << "Error al parsear config.json: " << e.what() << std::endl;
        }
        file.close();
    }
    return config;
}

void saveConfig(const Config& config) {
    json j;
    j["theme"] = config.theme;
    j["power_saving_mode"] = config.power_saving_mode;
    j["sidebar_animations"] = config.sidebar_animations;

    std::ofstream file("../config.json"); // Ruta corregida
    if (file.is_open()) {
        file << j.dump(4);
        file.close();
    }
}

void applyTheme(const std::string& theme) {
    if (theme == "dark") {
        ImGui::StyleColorsDark();
    } else if (theme == "light") {
        ImGui::StyleColorsLight();
    } else {
        ImGui::StyleColorsDark();
    }
}
