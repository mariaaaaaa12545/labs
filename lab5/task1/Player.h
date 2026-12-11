#pragma once
#include <iostream>
#include <string>

struct Player {
    int id;
    std::string login;
    std::string password;

    void printInfo() const {
        std::cout << "id: " << id << "; логин: " << login
            << "; пароль: " << password << std::endl;
    }
};
