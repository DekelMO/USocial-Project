#include "User.h"
#include <iostream>
#include <algorithm>
#include <stdexcept>

#include "USocial.h"
#include "Post.h"
#include "Media.h"
#include "Message.h"

User::~User()
{
    for(const auto& post : posts){
        delete post;
    }
    posts.clear();//clear the list after deleting the posts to be on the safe side
    for(const auto& msg : receivedMsgs){
        delete msg;
    }
    receivedMsgs.clear();
}
unsigned long User::getId()
{
    return id;
}
std::string User::getName()
{
    return name;
}
void User::addFriend(User *newFriend)
{
    unsigned long idToAdd = newFriend->getId();
    auto it = std::find(friends.begin(), friends.end(), idToAdd);
    if(it == friends.end())// friend not already in list
    {
        friends.push_back(idToAdd);
    }
    else
    {
        throw std::logic_error("User is already in your friends list");
    }
}
void User::removeFriend(User *userToRemove)
{
    unsigned long idToRemove = userToRemove->getId();
    auto it = std::find(friends.begin(), friends.end(), idToRemove);//search for the friend canot be more than one
    if( it != friends.end())
    {
        friends.erase(it);
    }
}
void User::post(std::string str)
{
    posts.push_back(new Post{str});
}
void User::post(std::string str,Media* content)
{
    posts.push_back(new Post{str,content});
}
std::list<Post*> User::getPosts()
{
    return posts;
}
void User::viewFriendsPosts()
{
    for(const auto& userId : friends)
    {
        User *user = us->getUserById(userId);
        if (user == nullptr) continue;//not really needed as friends contain only existing user but just in case
        for(const auto& post : user->getPosts())
        {
            std::cout << post->getText() <<std::endl;
            Media *med = post->getMedia();
            if(med != nullptr)
            {
                med->display();
            }
        }

    }
}
void User::receiveMessage(Message *msg)
{
    receivedMsgs.push_back(msg);
}
void User::sendMessage(User *target, Message *msg)
{   
    auto it = std::find(friends.begin(),friends.end(),target->getId());
    if(it != friends.end())
    {
        target->receiveMessage(msg);
    }
    else
    {
        delete msg;
        throw std::logic_error("User is not in your friends list");
    }
}
void User::viewReceivedMessages()
{
    for(const auto& msg : receivedMsgs)
    {
        std::cout << msg->getText() << std::endl;
    }
}