#include "BusinessUser.h"
#include <stdexcept>
#include "Message.h"

void BusinessUser::sendMessage(User *target, Message *msg)
{
    if (target == nullptr)
    {
        delete msg;
        throw std::logic_error("Target user cannot be null");
    }
    target->receiveMessage(msg);
}