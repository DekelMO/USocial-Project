#pragma once
#include "Media.h"

class Photo : public Media
{
public:
    Photo() = default;  
    ~Photo() = default; 
    void display() override; 
};