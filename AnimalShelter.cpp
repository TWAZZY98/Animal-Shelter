#include "AnimalShelter.hh"
#include "math.h"

AnimalShelter::AnimalShelter(){
    amountOfFood =0;
    isClean = false;
}
AnimalShelter::~AnimalShelter(){


}

int AnimalShelter::renovarteShelter(CareTakerList* list,Bank* b){

    int numOfCaretakers = list->getNumberOfCareTakers();

    double costOfRenovation = 0;    //the cost of renovation is calcualted by a exponential curve with the number of
                                    //employes in the x axis and the cost in the y axis since the more employes are at a company the more is needed
                                    //to acomodate them
    costOfRenovation = std::pow((double)numOfCaretakers ,2.0);
    if(b->spend(costOfRenovation)){

        isClean = true;
    }else{
        std::cout<<"not enough money for renovations";
    }
    return costOfRenovation;
}

int AnimalShelter::hireCleaners(int num,int hrs,Bank* b){//setup a ratio for the amout of cleaners and time they work
    int priceForCleaningSupplies = 25*num;

    int priceForTime = num *(30*hrs);

    int total = priceForCleaningSupplies + priceForTime;
        if(b->spend(total)){
            if(num*hrs>=10){
                
                isClean = true;
                std::cout<<"Shelter is claen"<<"\n";
            }else{
                std::cout<<"cleaners did not have enough time or staff to clean the shelter"<<"\n";
            }
            
        }
    return total;
}

int AnimalShelter::buyAnimalFood(int quantity, Bank* b){
    int priceForFood = 50; //price per kg
    int deliveryFee = 300;

    
    int total = priceForFood*quantity + deliveryFee;
    if(b->spend(total)){
        isClean = false;
        amountOfFood += quantity;
        return total;
    }


    return total;

}


int AnimalShelter::getFood(){

    return amountOfFood;
}

bool AnimalShelter::getCleanlines(){

    return isClean;
}

bool AnimalShelter::giveOutFoodToCareTakers(CareTakerList* a){
    //each animal gets 1kg of food
    CareTakerElement* ptr = a->getStart();
    while (ptr != nullptr){

        amountOfFood -= ptr->ct.getAnimalsInCare();
        ptr = ptr->next;
        if(amountOfFood <= 0)
            return false;
    }

    return true;
}

void AnimalShelter::print(){
    std::cout<<"_-_-_-_-_-_-_Animal Shelter_-_-_-_-_-_-_"<<"\n";
    std::cout<<"Ammount Of food: "<< amountOfFood <<"\n";
    std::cout<<"Is clean?: "<< isClean <<"\n";
    std::cout<<"_-_-_-_-_-_-_-_-_-_-_-_-__-_-_-_-_-_-_-_-_"<<"\n";
}
