cmake_minimum_required(VERSION 3.10)
project(ClientGUI)

set(CMAKE_CXX_STANDARD 17)

# Archivos fuente del proyecto
# CMakeLists.txt — Parte importante
add_executable(client_gui
    src/main.cpp
    src/views/client_list.cpp
    src/services/api_client.cpp

    # ImGui core
    external/imgui/imgui.cpp
    external/imgui/imgui_draw.cpp
    external/imgui/imgui_widgets.cpp
    external/imgui/imgui_tables.cpp
    external/imgui/imgui_demo.cpp

    # ImGui backends
    external/imgui/backends/imgui_impl_glfw.cpp
    external/imgui/backends/imgui_impl_opengl3.cpp
)


# Incluir cabeceras necesarias
include_directories(
    src
    external/imgui
    external/imgui/backends
    /opt/homebrew/include
    /opt/homebrew/opt/glfw/include
)

# Enlazar bibliotecas del sistema
target_link_libraries(client_gui
    "-framework OpenGL"
    "-L/opt/homebrew/opt/glfw/lib" # Asegura ruta al linker
    "-lglfw"
    pthread
)
