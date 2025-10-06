#pragma once
#include "CareTaker.hh"
#include "CareTakerElement.hh"

class CareTakerList{
    private:
        int numOfCareG;
        CareTakerElement* hed;
    public:
        CareTakerList();
        CareTakerList(const CareTakerList& CareTakers);
        ~CareTakerList();

        /*returns the caretaker if found else returns null pointer*/
        CareTaker* findCaretaker(int CareTakerID);
        /*must have a positive max number of animals that can be taken care of and a uniqe id otherwise the care taker wont be added*/
        CareTaker* addCaretaker(std::string name, int Id, int salary, int max);
        /*true if removed false if not*/
        bool removeCareTaker(int CareTakerID);

        int payCareTakers();

        CareTakerElement* getStart();
        
        void print();

        int getNumberOfCareTakers();


};
