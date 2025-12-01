#include "USocial.h"
#include "User.h"
#include "BusinessUser.h"
#include "Message.h"
#include "Post.h"
#include "Photo.h"
#include "Video.h"
#include "Audio.h"
#include <iostream>
#include <stdexcept>

int main()
{
    USocial us;

    // Register some users
    User* u1 = us.registerUser("Dekel");
    User* u2 = us.registerUser("Liron");
    User* u3 = us.registerUser("Shlomi");
    User* u4 = us.registerUser("Avner", true); // Business user

    // Create friendships
    u1->addFriend(u2);
    u2->addFriend(u1);
    u1->addFriend(u3);

    // Users make some posts
    u1->post("Hello from Dekel!");
    u2->post("Liron's post with a photo", new Photo());
    u3->post("Shlomi's post with audio", new Audio());
    u4->post("A business post from Avner with a video", new Video());

    // Dekel views his friends' posts
    std::cout << "--- Dekel's Feed ---" << std::endl;
    u1->viewFriendsPosts();
    std::cout << "--------------------" << std::endl;

    // Messaging examples
    std::cout << "\n--- Messaging ---" << std::endl;
    // Regular message between friends
    u1->sendMessage(u2, new Message("Hi Liron!"));
    std::cout << "Liron's messages:" << std::endl;
    u2->viewReceivedMessages();

    // Business user messages a non-friend
    u4->sendMessage(u1, new Message("Business offer for Dekel."));
    std::cout << "\nDekel's messages:" << std::endl;
    u1->viewReceivedMessages();

    // A user tries to message a non-friend (should fail)
    std::cout << "\nLiron trying to message Shlomi (not a friend):" << std::endl;
    try
    {
        u2->sendMessage(u3, new Message("This message should not arrive."));
    }
    catch (const std::logic_error& e)
    {
        std::cerr << "Error as expected: " << e.what() << std::endl;
    }
    std::cout << "-----------------" << std::endl;

    // Remove a user and see the effect
    std::cout << "\n--- Removing a user ---" << std::endl;
    std::cout << "Removing Shlomi from the network." << std::endl;
    us.removeUser(u3);
    u3 = nullptr; 

    std::cout << "\nDekel's Feed after Shlomi was removed:" << std::endl;
    u1->viewFriendsPosts(); // Should not show Shlomi's posts anymore
    std::cout << "-----------------------" << std::endl;

    return 0;
}
