#include "settings.h"
#include "../services/config_manager.h"
#include <imgui.h>

void renderSettingsView() {
    // Colocamos el grupo a la derecha del sidebar (200px aprox)
    ImGui::SetCursorPos(ImVec2(10, 20));
    ImGui::BeginGroup();

    ImGui::Text("Configuración del sistema");
    ImGui::Separator();

    bool changed = false;

    // Opciones de tema
    static int selectedTheme =
        globalConfig.theme == "dark" ? 0 :
        globalConfig.theme == "light" ? 1 : 2;

    const char* themeItems[] = { "Oscuro", "Claro", "Sistema" };
    if (ImGui::Combo("Tema", &selectedTheme, themeItems, IM_ARRAYSIZE(themeItems))) {
        switch (selectedTheme) {
            case 0: globalConfig.theme = "dark"; break;
            case 1: globalConfig.theme = "light"; break;
            default: globalConfig.theme = "system"; break;
        }
        changed = true;
    }

    // Modo bajo consumo
    changed |= ImGui::Checkbox("Modo bajo consumo", &globalConfig.power_saving_mode);

    // Animaciones del sidebar
    changed |= ImGui::Checkbox("Animaciones en sidebar", &globalConfig.sidebar_animations);

    ImGui::Spacing();
    ImGui::Text("Versión: 0.1.0");

    ImGui::EndGroup();

    if (changed) {
        saveConfig(globalConfig);

        // Aplicación instantánea de tema
        if (globalConfig.theme == "dark") {
            ImGui::StyleColorsDark();
        } else if (globalConfig.theme == "light") {
            ImGui::StyleColorsLight();
        } else {
            // En modo sistema, podrías detectar el tema del sistema aquí si lo deseas
            ImGui::StyleColorsDark(); // valor por defecto para ejemplo
        }

        // Efecto visual por modo bajo consumo
        ImGui::GetStyle().Alpha = globalConfig.power_saving_mode ? 0.7f : 1.0f;
    }
}
