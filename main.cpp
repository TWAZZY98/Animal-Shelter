#include <iostream>

#include "Animal.hh"
#include "CareTaker.hh"
#include "Bank.hh"
#include "AnimalShelter.hh"
#include "CareTakerList.hh"
#include "AnimalList.hh"




int main() {
    //create list of care takers
    CareTakerList CTlist;

    CTlist.addCaretaker(std::string("Joe"), 0, 23, 3);
    //incorrect addition will not be added plus a warning will be printed 
    CTlist.addCaretaker(std::string("Cloe"), 0, 23, 3);
    
    CTlist.addCaretaker(std::string("Moe"), 2, 23, 3);
    
    CTlist.print();
    
    CTlist.addCaretaker(std::string("Doe"), 1, 23, 3);
    
    CTlist.print();
    //removing caretakers
    CTlist.removeCareTaker(2);
    //if we try to remove an element twice
    CTlist.removeCareTaker(2);

    CTlist.print();

    



    //finds the care taker at ID 1 and prints him
    CTlist.findCaretaker(1)->print();
    //adding animals to the list of care taker one(his max is 3)
    CTlist.findCaretaker(1)->getListOfAnimals()->addAnimal("dog",3,0,false);
    CTlist.findCaretaker(1)->getListOfAnimals()->print();
    CTlist.findCaretaker(1)->getListOfAnimals()->addAnimal("cat",4,1,false);
    //duplicated animals message
    CTlist.findCaretaker(1)->getListOfAnimals()->addAnimal("cat",4,1,false);
  
    CTlist.findCaretaker(1)->getListOfAnimals()->addAnimal("parrot",4,2,false);
    //exeeded the limit of animals message
    CTlist.findCaretaker(1)->getListOfAnimals()->addAnimal("Elephant",4,3,false);
    CTlist.findCaretaker(1)->getListOfAnimals()->print();

    //removed cat form list
    CTlist.findCaretaker(1)->getListOfAnimals()->removeAnimal(1);
    CTlist.findCaretaker(1)->getListOfAnimals()->print();
    CTlist.print();


//create a budget for this care taker list
Bank *bank = new Bank(CTlist);
//get a 10000 donation
bank->donate(10000);
bank->print();
CareTakerList* CTListptr = &CTlist;
//paying the sallary for the CareTakers
bank->payCareTakers(CTListptr);
bank->print();
//Cretating the building for the shelter
AnimalShelter Building;
Building.print();
//spending money from the budget on renovation renovation 
//renovation also cleans the shelter
Building.renovarteShelter(CTListptr,bank);
bank->print();
Building.buyAnimalFood(10,bank);
Building.print();
//food delevery sets buliding to not clean
Building.hireCleaners(3,5,bank);
Building.buyAnimalFood(10,bank);
Building.print();
//each animal gets 1 kg of food
Building.giveOutFoodToCareTakers(CTListptr);
Building.print();
//not enough time for 1 cleaner
Building.hireCleaners(1,5,bank);
Building.print();
CTlist.findCaretaker(1)->getListOfAnimals()->print();
//spend money to heal animals 700$ times the age of the animal is the fee to heal it
bank->spend( CTlist.findCaretaker(1)->getListOfAnimals()->healAnim());
bank->print();
//shows that the animals are healed
CTlist.findCaretaker(1)->getListOfAnimals()->print();
bank->spend(3000.0);
bank->print();
//cant buy food because the shelter is in debt
//could use a different bank account
Building.buyAnimalFood(1000,bank);
Building.print();
//did not add food beacasue of lack of fundsS
std::cout<<"end of the tests"<<"\n";
return 0;
}