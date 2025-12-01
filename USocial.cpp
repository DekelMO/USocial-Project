#include "USocial.h"
#include <iostream>
#include "User.h"
#include "BusinessUser.h"

USocial::~USocial()
{
    for(const auto& pair : users)
    {
        delete pair.second; //delete the users
    }
}
User* USocial::registerUser(std::string userName, bool isBusiness)
{
    User *newUser = nullptr;
    if(isBusiness)
    {
        newUser = new BusinessUser{};
    }
    else{
        newUser = new User{};
    }
    newUser->id = ++lastId;
    newUser->name = userName;
    newUser->us =this;
    users.insert({lastId,newUser});
    return newUser;
}

void USocial::removeUser(User *usr)
{
    if (usr == nullptr) return;
    
    auto it = users.find(usr->getId());
    if(it == users.end())
    {
        std::cout << "The user is not in the map therefor connot be remove" << std::endl;
    }
    else
    {
        for(const auto &pair : users){
            pair.second->removeFriend(usr);
        }
        users.erase(it);
        delete usr;
    }

}
User* USocial::getUserById(unsigned long id)
{
    auto it = users.find(id);
    if(it == users.end())//user not found
    {
        std::cout << "The user is not in the map" << std::endl;
        return nullptr;
    }
    else
    {
        return it->second;
    }  
}


