#pragma once

#include "Animal.hh"
#include "AnimalList.hh"
#include <iostream>
#include <string>
//add copy constructor and destructor to all 

class CareTaker{
    private:
        int Id;
        int salary;
        std::string name;
        int MaxAnimals;
        int AnimalsInCare;
        AnimalList listOfAnim;
        
    public:
        CareTaker* next;
        CareTaker();
        CareTaker(int Id,std::string name, int salary, int Max);
        CareTaker(const CareTaker& CareTaker);
        ~CareTaker();

        std::string getName();
        /*returns the name of the care taker*/

        int getSalary();
        /*returns the salary*/

        int getId();
        /*returns the ID of the care taker*/

        int getAnimalsInCare();
        /*returns the numer of animals that are cared for by the care taker*/

        int getMaxAnimals();
        /*returns maximum animals that can be given care by the care taker*/

        AnimalList* getListOfAnimals();
        /*returns the list of Animals of the careTaker*/

        void assignAnimal(const Animal& animal);
        /*assigns animal to the care taker 
        */
       void setName(std::string n);

       void setId(int i);

       void setSalary(int s);

       void setMax(int m);

       void addAnimal();

       void print();   
};
