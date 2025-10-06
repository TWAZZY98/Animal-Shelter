#include "CareTaker.hh"
CareTaker::CareTaker(){
    Id = 0;
    name = "";
    salary = 0;
    MaxAnimals =0;
    listOfAnim.setMax(0);

}
CareTaker::CareTaker(int Id,std::string name, int salary= 7.5,int max = 5) {
    this->Id = Id;
    this->name = name;
    this-> salary = salary;
    this->MaxAnimals= max;
    listOfAnim.setMax(max);
}

CareTaker::~CareTaker(){ 
    // if (!this)
    //     return;

    // if (next)
    //     delete next;
}

int CareTaker::getAnimalsInCare(){
    int AnimalsInCare= listOfAnim.getNumberOfAnimals();

    return AnimalsInCare;
}

int CareTaker::getId(){

    return Id;//segmentation fault
}

int CareTaker::getMaxAnimals(){
    return MaxAnimals;
}

std::string CareTaker::getName(){
    return name;
}

int CareTaker::getSalary(){
    return salary;
}

void CareTaker::setId(int i){
    Id = i;
}

void CareTaker::setName(std::string n){
    name = n;
}


void CareTaker::setSalary(int s){
    salary = s;
}
void CareTaker::setMax(int m){
    MaxAnimals =m;
    listOfAnim.setMax(m);
}
void CareTaker::print(){
   try
   {
    std::cout<<name<<" name "<< Id<<" Id \n";
   }
   catch(const std::exception& e)
   {
    std::cerr << e.what() << '\n';
   }
    
}
AnimalList* CareTaker::getListOfAnimals(){
    
    AnimalList* ptr = &listOfAnim;

    return ptr;
}