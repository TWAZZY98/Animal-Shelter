#pragma once
#include "Animal.hh"
#include "AnimalElement.hh"

class AnimalList{
    private:
        int numOfAnim;
        int maxAnim;
        AnimalElement* hed;
    public:
        AnimalList();
        AnimalList(int max);
        ~AnimalList();

        /*returns the Animal if found else returns null pointer*/
        Animal* findAnimal(int CareTakerID);
        /*must have a positive max number of animals that can be taken care of and a uniqe id otherwise the care taker wont be added*/
        Animal* addAnimal(std::string species, int age, int Id, bool health);
        /*true if removed false if not*/
        bool removeAnimal(int CareTakerID);

        int healAnim();

        void setMax(int max);

        void print();

        int getNumberOfAnimals();

        
};