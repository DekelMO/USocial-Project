#pragma once
#include<string>


class Message
{
private:
    std::string text;
public:
    Message(std::string text); 
    ~Message() = default;
    std::string getText();
};
