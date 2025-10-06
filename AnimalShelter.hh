#pragma once
#include "Animal.hh"
#include "CareTaker.hh"
#include "Bank.hh"
#include "CareTakerList.hh"
#include "AnimalList.hh"
#include "CareTakerElement.hh"
#include <iostream>
#include <string>

class AnimalShelter{

int amountOfFood;
bool isClean;

public:
    AnimalShelter();

    ~AnimalShelter();

    int renovarteShelter(CareTakerList* list,Bank* b);
    
    int hireCleaners(int num, int hrs, Bank* b);

    int buyAnimalFood(int quantity,Bank* b);

    int getFood();

    bool getCleanlines();

    bool giveOutFoodToCareTakers(CareTakerList* list);
    //true if all animals got fed false if not
    void print();
    










    
    


    

};

