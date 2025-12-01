#pragma once
#include "Media.h"

class Audio : public Media
{
public:
    Audio() = default;  
    ~Audio() = default; 
    void display() override; 
};