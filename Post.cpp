#include "Post.h"
#include "Media.h"

Post::Post(std::string text, Media* media) : text{text}, media{media} {}
Post::~Post()
{
    if(media != nullptr)
    {
        delete media;
    }
}
std::string Post::getText()
{
    return text;
}
Media* Post::getMedia(){
    return media;
}
