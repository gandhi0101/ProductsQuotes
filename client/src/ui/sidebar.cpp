#include <imgui.h>

void renderSidebar(bool& collapsed) {
    ImGui::SetNextWindowPos(ImVec2(0, 0));
    ImGui::SetNextWindowSize(ImVec2(collapsed ? 60 : 200, ImGui::GetIO().DisplaySize.y));

    ImGui::Begin("Sidebar", nullptr,
        ImGuiWindowFlags_NoTitleBar |
        ImGuiWindowFlags_NoResize |
        ImGuiWindowFlags_NoMove |
        ImGuiWindowFlags_NoCollapse |
        ImGuiWindowFlags_NoBringToFrontOnFocus);

    if (ImGui::IsWindowHovered() && collapsed) {
        collapsed = false;
    } else if (!ImGui::IsWindowHovered() && !collapsed && ImGui::GetIO().MouseDelta.x < 0) {
        collapsed = true;
    }

    if (collapsed) {
        ImGui::Text("📇");
    } else {
        ImGui::Text("📇 Clients");
        ImGui::Separator();
        // Aquí irán más secciones luego
        ImGui::Text("⚙️ Settings");
    }

    ImGui::End();
}
