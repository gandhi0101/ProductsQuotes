#ifndef API_CLIENT_H
#define API_CLIENT_H

#include <vector>
#include "../models/client.h"

std::vector<Client>& fetchClients();
void addClient(const Client& client);
void updateClient(int index, const Client& client);

#endif
