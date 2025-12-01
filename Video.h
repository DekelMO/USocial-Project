#pragma once
#include "Media.h"

class Video : public Media
{
public:
    Video() = default;  
    ~Video() = default; 
    void display() override; 
};