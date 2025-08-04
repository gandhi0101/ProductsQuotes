#include "crow_all.h"
extern void registerClientRoutes(crow::SimpleApp&);

int main() {
    crow::SimpleApp app;
    registerClientRoutes(app);
    app.port(8080).multithreaded().run();
}