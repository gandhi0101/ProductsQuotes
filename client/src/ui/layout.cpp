#include "layout.h"
#include "sidebar.h"
#include "../views/client_list.h"
#include "../services/api_client.h"
#include <backends/imgui_impl_glfw.h>
#include <backends/imgui_impl_opengl3.h>
#include "imgui.h"
#include <chrono>
#include <thread>


static void renderMainContent(float sidebarWidth, std::vector<Client>& clients) {
    ImGui::SetNextWindowPos(ImVec2(sidebarWidth, 0));
    ImGui::SetNextWindowSize(ImVec2(ImGui::GetIO().DisplaySize.x - sidebarWidth, ImGui::GetIO().DisplaySize.y));

    ImGui::Begin("MainView", nullptr,
        ImGuiWindowFlags_NoTitleBar |
        ImGuiWindowFlags_NoResize |
        ImGuiWindowFlags_NoMove |
        ImGuiWindowFlags_NoCollapse |
        ImGuiWindowFlags_NoScrollbar |
        ImGuiWindowFlags_NoScrollWithMouse);

    renderClientList(clients);

    ImGui::End();
}

void renderApp(GLFWwindow* window)
{
    std::vector<Client>& clients = fetchClients();
    static bool sidebarCollapsed = false;

    while (!glfwWindowShouldClose(window))
    {
        glfwPollEvents();
        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();

        renderSidebar(sidebarCollapsed);

        float sidebarWidth = sidebarCollapsed ? 60.0f : 200.0f;
        renderMainContent(sidebarWidth, clients);

        ImGui::Render();
        int display_w, display_h;
        glfwGetFramebufferSize(window, &display_w, &display_h);
        glViewport(0, 0, display_w, display_h);
        glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
        glfwSwapBuffers(window);

        std::this_thread::sleep_for(std::chrono::milliseconds(16));
    }
}
