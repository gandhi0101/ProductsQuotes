#include "../models/client.h"
#include "../services/api_client.h"
#include <imgui.h>
#include <vector>
#include <string>

static char nameBuffer[128] = "";
static char emailBuffer[128] = "";
static char phoneBuffer[128] = "";
static bool showAddModal = false;
static int editingIndex = -1;

void renderClientList(std::vector<Client>& clients) {
    ImGui::Begin("Client List");

    if (ImGui::Button("Add Client")) {
        nameBuffer[0] = emailBuffer[0] = phoneBuffer[0] = '\0';
        editingIndex = -1;
        showAddModal = true;
    }

    ImGui::Separator();

    if (ImGui::BeginTable("clients", 5, ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg)) {
        ImGui::TableSetupColumn("ID");
        ImGui::TableSetupColumn("Name");
        ImGui::TableSetupColumn("Email");
        ImGui::TableSetupColumn("Phone");
        ImGui::TableSetupColumn("Actions");
        ImGui::TableHeadersRow();

        for (int i = 0; i < clients.size(); ++i) {
            const auto& c = clients[i];
            ImGui::TableNextRow();
            ImGui::TableSetColumnIndex(0); ImGui::Text("%d", c.id);
            ImGui::TableSetColumnIndex(1); ImGui::Text("%s", c.name.c_str());
            ImGui::TableSetColumnIndex(2); ImGui::Text("%s", c.email.c_str());
            ImGui::TableSetColumnIndex(3); ImGui::Text("%s", c.phone.c_str());
            ImGui::TableSetColumnIndex(4);
            if (ImGui::SmallButton(("Edit##" + std::to_string(i)).c_str())) {
                editingIndex = i;
                snprintf(nameBuffer, sizeof(nameBuffer), "%s", c.name.c_str());
                snprintf(emailBuffer, sizeof(emailBuffer), "%s", c.email.c_str());
                snprintf(phoneBuffer, sizeof(phoneBuffer), "%s", c.phone.c_str());
                showAddModal = true;
            }
        }
        ImGui::EndTable();
    }

    if (showAddModal) {
        ImGui::OpenPopup("Client Form");
    }

    if (ImGui::BeginPopupModal("Client Form", NULL, ImGuiWindowFlags_AlwaysAutoResize)) {
        ImGui::InputText("Name", nameBuffer, IM_ARRAYSIZE(nameBuffer));
        ImGui::InputText("Email", emailBuffer, IM_ARRAYSIZE(emailBuffer));
        ImGui::InputText("Phone", phoneBuffer, IM_ARRAYSIZE(phoneBuffer));

        if (ImGui::Button("Save")) {
            Client c = {
                .id = (editingIndex == -1 ? (clients.empty() ? 1 : clients.back().id + 1) : clients[editingIndex].id),
                .name = nameBuffer,
                .email = emailBuffer,
                .phone = phoneBuffer
            };
            if (editingIndex == -1)
                addClient(c);
            else
                updateClient(editingIndex, c);

            showAddModal = false;
            ImGui::CloseCurrentPopup();
        }
        ImGui::SameLine();
        if (ImGui::Button("Cancel")) {
            showAddModal = false;
            ImGui::CloseCurrentPopup();
        }

        ImGui::EndPopup();
    }

    ImGui::End();
}
