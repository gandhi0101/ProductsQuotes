#include "../views/client_list.h"
#include "../views/settings.h"
#include "imgui.h"
#include "sidebar.h"

extern ActiveView currentView;

void renderSidebar(bool &collapsed)
{
    ImGui::Begin("Sidebar", nullptr,
                 ImGuiWindowFlags_NoTitleBar |
                     ImGuiWindowFlags_NoResize |
                     ImGuiWindowFlags_NoMove |
                     ImGuiWindowFlags_NoCollapse |
                     ImGuiWindowFlags_NoScrollbar |
                     ImGuiWindowFlags_NoScrollWithMouse);

    ImGui::SetWindowPos(ImVec2(0, 0));
    ImGui::SetWindowSize(ImVec2(collapsed ? 60.0f : 200.0f, ImGui::GetIO().DisplaySize.y));

    if (collapsed)
    {
        if (ImGui::Button("📋"))
            currentView = ActiveView::Clients;
        if (ImGui::Button("⚙️"))
            currentView = ActiveView::Settings;
    }
    else
    {
        ImGui::Text("Menu");
        ImGui::Separator();
        if (ImGui::Button("Clientes", ImVec2(-FLT_MIN, 0)))
            currentView = ActiveView::Clients;

        ImGui::Dummy(ImVec2(0.0f, ImGui::GetContentRegionAvail().y - 48.0f)); // Separación visual hasta el final

        ImGui::Text("");
        ImGui::Separator();
        if (ImGui::Button("Settings", ImVec2(-FLT_MIN, 0)))
            currentView = ActiveView::Settings;
        
    }

    ImGui::End();
}
