#pragma once

#include "User.h"

class BusinessUser : public User
{
public:
    BusinessUser() = default;
    ~BusinessUser() = default;
    void sendMessage(User *target, Message *msg) override;
};

