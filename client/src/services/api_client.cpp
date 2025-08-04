// client/src/services/api_client.cpp

#include "api_client.h"

static std::vector<Client> clients = {
    { 1, "Juan Pérez", "juan@example.com", "555-1234" },
    { 2, "Ana Gómez", "ana@example.com", "555-5678" },
};


std::vector<Client>& fetchClients() {
    return clients;
}

void addClient(const Client& client) {
    clients.push_back(client);
}

void updateClient(int index, const Client& client) {
    if (index >= 0 && index < clients.size()) {
        clients[index] = client;
    }
}
