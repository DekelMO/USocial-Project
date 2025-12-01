#pragma once

#include <map>
#include<string>

class User;


class USocial
{
private:
    std::map<unsigned long, User*> users;
    unsigned long lastId{0};
public:
    USocial() = default;
    ~USocial();
    User* registerUser(std::string userName, bool isBusiness = false);//default is regular user
    void removeUser(User *usr);
    User* getUserById(unsigned long id);
};
