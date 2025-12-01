#pragma once

#include <string>
#include <list>

//forward declarations to insure each class use excatly whet its needs
class Post;
class Message;
class Media;
class USocial;
class User
{ 
    friend class USocial;
protected:
    USocial *us{nullptr};
    unsigned long id{0};
    std::string name;
    std::list<unsigned long> friends;
    std::list<Post*> posts;
    std::list<Message*> receivedMsgs;
    User() = default;
    virtual ~User();
public:
// disable copy constructor and assignment operator to prevent copying as copies are not required
    User(const User&) = delete; 
    User& operator=(const User&) = delete; 

    unsigned long getId();
    std::string getName();
    void addFriend(User *usr);
    void removeFriend(User *usr);
    void post(std::string str);
    void post(std::string str, Media* content);
    std::list<Post*> getPosts();
    void viewFriendsPosts();
    void receiveMessage(Message *msg);
    virtual void sendMessage(User *target, Message *msg);
    void viewReceivedMessages();

};

