#ifndef CLIENT_H
#define CLIENT_H

#include <string>

struct Client {
    int id;
    std::string name;
    std::string email;
    std::string phone;
};

#endif