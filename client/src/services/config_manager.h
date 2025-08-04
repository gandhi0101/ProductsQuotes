#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>

// Estructura de configuración
struct Config {
    std::string theme = "system";
    bool power_saving_mode = false;
    bool sidebar_animations = true;
};

// Funciones y variable global

extern Config globalConfig;  

Config loadConfig();                      
void saveConfig(const Config& config);  
void applyTheme(const std::string& theme);  // Declaración


#endif // CONFIG_MANAGER_H
