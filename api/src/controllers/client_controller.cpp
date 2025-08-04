#include "../models/client.h"
#include "crow_all.h"
#include <vector>

std::vector<Client> clients;

void registerClientRoutes(crow::SimpleApp& app) {
    CROW_ROUTE(app, "/clients").methods("GET"_method)([] {
        crow::json::wvalue res;
        for (size_t i = 0; i < clients.size(); ++i) {
            res[i]["id"] = clients[i].id;
            res[i]["name"] = clients[i].name;
            res[i]["email"] = clients[i].email;
            res[i]["phone"] = clients[i].phone;
        }
        return res;
    });

    CROW_ROUTE(app, "/clients").methods("POST"_method)([](const crow::request& req) {
        auto body = crow::json::load(req.body);
        if (!body)
            return crow::response(400);

        Client c;
        c.id = clients.size() + 1;
        c.name = body["name"].s();
        c.email = body["email"].s();
        c.phone = body["phone"].s();

        clients.push_back(c);
        return crow::response(201);
    });
}