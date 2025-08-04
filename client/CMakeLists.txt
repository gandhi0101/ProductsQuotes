cmake_minimum_required(VERSION 3.10)
project(ClientGUI)

set(CMAKE_CXX_STANDARD 17)

add_executable(client_gui
    src/main.cpp

    src/services/api_client.cpp
    src/services/config_manager.cpp

    src/ui/sidebar.cpp
    src/ui/layout.cpp

    src/views/settings.cpp
    src/views/client_list.cpp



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

include_directories(
    src
    src/views
    src/services
    src/models
    src/ui
    external/imgui
    external/imgui/backends
    external/json/
    /opt/homebrew/include
    /opt/homebrew/opt/glfw/include
)

target_link_libraries(client_gui
    "-framework OpenGL"
    "-L/opt/homebrew/opt/glfw/lib"
    "-lglfw"
    pthread
)
