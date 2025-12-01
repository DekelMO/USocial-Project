#pragma once
#include <string>

class Media;

class Post
{
private:
    std::string text;
    Media *media;
public:
    Post(std::string text, Media* media = nullptr);
    ~Post();
    // disable copy constructor and assignment operator to prevent copying as copies are not required
    Post(const Post&) = delete;
    Post& operator=(const Post&) = delete;
    std::string getText();
    Media* getMedia();

};

