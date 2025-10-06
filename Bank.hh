#pragma once

#include "Animal.hh"
#include "CareTaker.hh"
#include "CareTakerList.hh"
#include "AnimalList.hh"
#include <iostream>
#include <string>

class Bank{
    private:
        double balance;
        CareTakerList PayCheckReciptients;
    
    public:
        Bank(CareTakerList& reciptients);
        void donate(double amount);
        bool spend(double amount);
        void payCareTakers(CareTakerList* payListref);
        void payToHealAnims(AnimalList* animToHealref);
        void print();

};