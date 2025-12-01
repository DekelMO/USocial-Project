#include "Message.h"


Message::Message(std::string text) : text(text) {}
std::string Message::getText()
{
    return text; 
}