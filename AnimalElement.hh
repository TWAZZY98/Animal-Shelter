#pragma once
#include <iostream>
#include "Animal.hh"

struct AnimalElement
{
    AnimalElement *next = nullptr;
    Animal an;
};