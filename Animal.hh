#pragma once

#include <iostream>
#include <string>

class Animal {
    private:
    std::string species;
    int age;
    int Id;
    bool health;
    
    public:


    Animal();
    
    Animal(std::string species, int age, int Id,bool health);

    Animal(const Animal& anim);

    ~Animal();

    bool operator==(const Animal* a);

    void setSpecies(std::string a);

    void setAge(int a);

    void setId(int a);

    bool getHealth() const;
    int getAge();

    int Heal();

    void setHealth(bool health);

    int getId() const;

    void print();
  
};