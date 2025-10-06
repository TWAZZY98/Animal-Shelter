#include "CareTakerList.hh"

CareTakerList::CareTakerList(){
    numOfCareG = 0;
    hed = nullptr;
}
CareTakerList::~CareTakerList(){
    CareTakerElement* ptr = hed;
    
    while (ptr)
    {
        CareTakerElement *tmp = ptr->next;
        delete ptr;
        ptr = tmp;
    }

    // for (ptr = head; head; ptr = head){
    //     head = head->next;
    //     delete ptr;
    // }
}
CareTaker* CareTakerList::addCaretaker(std::string name, int Id, int salary, int max){
    if (Id >= 0 && salary >= 0 &&(findCaretaker(Id) == nullptr)){

        CareTakerElement* nCte;
        nCte = new CareTakerElement;

        nCte->ct.setId(Id);
        nCte->ct.setMax(max);
        nCte->ct.setName(name);
        nCte->ct.setSalary(salary);

        nCte->next = nullptr;

        CareTaker* RetPtr = &(nCte->ct);
        
        if(hed == nullptr || Id < (hed->ct.getId())){
            nCte->next = hed;
            hed = nCte;
            numOfCareG++;
            return RetPtr;
        }
        CareTakerElement* temp;
        temp = hed;
        while(temp->next != nullptr && temp->next->ct.getId() < Id){
            temp = temp->next;
        }
        nCte->next = temp->next;
        temp->next = nCte;      
        numOfCareG++;
        return RetPtr;
    }
    std::cout<<"Incorrect data passeed care taker "<<name<< " not added!"<<"\n";
    return nullptr;
}
CareTaker* CareTakerList::findCaretaker(int id){
    CareTakerElement* ptr = hed;
    if(ptr ==nullptr){
        return nullptr;

    }
    
    while(ptr !=nullptr)
    {
        if(ptr->ct.getId()== id){
            return &(ptr->ct);
        }
        ptr = ptr->next;
    }
    
    return nullptr;
}

CareTakerElement* CareTakerList::getStart(){
    return hed;
}

bool CareTakerList::removeCareTaker(int id){
    
    if(findCaretaker(id)){

        if(findCaretaker(id)->getAnimalsInCare() != 0){
            std::cout<<"not empty"<<findCaretaker(id)->getAnimalsInCare();
            //throw std::runtime_error("Caretaker still has animals in care");
            return false;
        }
        //fix for when we try to delete care taker while he has animals
        

        if(hed->ct.getId()==id){
            CareTakerElement* temp = hed;
            hed = hed->next;
            delete temp;
            numOfCareG--;
            return true;
        }

        CareTakerElement* temp = hed;
        while(temp->next != nullptr && temp->next->ct.getId() != id ){
            temp = temp->next;
        }
         if(temp->next != nullptr){
            CareTakerElement* ttemp = temp->next;
            temp->next = temp->next->next;
            numOfCareG--;
            delete ttemp;

         }

    }
    return false;
}

int CareTakerList::getNumberOfCareTakers(){

    return numOfCareG;
}

int CareTakerList::payCareTakers(){
    CareTakerElement* ptr = hed;
    int bill = 0;
    if(ptr){
        while(ptr != nullptr){
            bill += ptr->ct.getSalary();
            ptr = ptr->next;
        }

    }
    return bill;
}


void CareTakerList::print(){
    CareTakerElement* ptr = hed;


    if(ptr ==nullptr){
        std::cout<<"empty";
        return;

    }
    std::cout<<"____________Care Takers____________________"<<"\n";
    while(ptr !=nullptr)
    {
        ptr->ct.print();
        ptr = ptr->next;
    }
    std::cout<<"___________________________________________"<<"\n";

}
