#include "Animal.hh"


Animal::Animal(){
    species = "";
    age = 0;
    Id = 0;
    health = 0;
}

Animal::Animal(std::string species, int age, int Id, bool health)
    : species(species), age(age),Id(Id), health(health) {}

    Animal::~Animal(){
        
    }

    void Animal::setAge(int a){
        age = a;
    }

    void Animal::setSpecies(std::string a){
        species = a;
    }
    void Animal::setId(int a){
        Id = a;
    }

    int Animal::getId() const{
        return Id;
    }
    int Animal::getAge(){
        return age;
    }

    bool Animal::getHealth() const{
        if(health)
        {
            return true;
        }else{
            return false;
        }
    }

    void Animal::setHealth(bool health){
        this->health = health;
    }

    int Animal::Heal(){
        if(!health){
            int bill;
            std::srand(time(nullptr));

            bill= ((rand()%100)+20);


            return bill;

        }
        return 0;

    }

    void Animal::print(){
        
        std::cout<< "species "<< species << " age "<< age << " Id: " << Id << " healthy?: "<< health<< "\n";

    }

    
