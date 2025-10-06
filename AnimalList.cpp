#include "AnimalList.hh"


AnimalList::AnimalList(){

    numOfAnim = 0;
    maxAnim = 5;
    hed = nullptr;

}

AnimalList::~AnimalList(){
    AnimalElement* ptr = hed;
    
    while (ptr)
    {
        AnimalElement *tmp = ptr->next;
        delete ptr;
        ptr = tmp;
    }

}

Animal* AnimalList::addAnimal(std::string s, int age, int id, bool health){
    if(numOfAnim < maxAnim){
        if (id>= 0 && age > 0 && (findAnimal(id) == nullptr)){
            AnimalElement* nEl;

            nEl = new AnimalElement;
            
            nEl->an.setAge(age);
            nEl->an.setHealth(health);
            nEl->an.setSpecies(s);
            nEl->an.setId(id);

            nEl->next = nullptr;

            //std::cout<<"adding";
            
            Animal* RetPtr = &(nEl->an); 
            
            if(hed == nullptr|| id < (hed->an.getId())){
                nEl->next = hed;
                hed = nEl;
                numOfAnim++;
                return RetPtr;
            }
            AnimalElement* temp;
            temp = hed;
            while(temp->next != nullptr && id > temp->next->an.getId()){
                temp = temp->next;
            }
            nEl->next = temp->next;
            temp->next = nEl;
            numOfAnim++;
            return RetPtr;

            }else{
                std::cout<<"systemt did not add "<< s <<", inapropiate data or an animal with this id already exists"<<"\n";
                return nullptr;
        }
    }
    std::cout<<"the system did not add the animal "<< s <<", care takers slots are full"<<"\n";
    return nullptr;
}


Animal* AnimalList::findAnimal(int id){
    AnimalElement* temp = hed;
    if(temp == nullptr){
        return nullptr;
    }

    while(temp != nullptr){
        if(id == temp->an.getId()){
            return &(temp->an);
        }
        temp = temp->next;

    }
    return nullptr;

}


//heals animal and retunrs the bill
int AnimalList::healAnim(){
    int bill = 0;

    if(hed != nullptr){
        AnimalElement* ptr = hed;
        
        while(ptr != nullptr){\
            if(!(ptr->an.getHealth())){
                ptr->an.setHealth(true);
                bill+= 700* ptr->an.getAge();
            }
            ptr= ptr->next;
        }


    }
    return bill;
}


bool AnimalList::removeAnimal(int id){
    if(hed == nullptr){
        std::cout << "animal list is empty"<<"\n";
        return false;
    }
    if(findAnimal(id)== nullptr){
        std::cout<<"animal doesnt exist in the list"<<"\n";
        return false;
    }

    if(hed->an.getId() == id){
        AnimalElement* temp = hed;
        hed = hed->next;
        delete temp;

        numOfAnim--;
        return true;
    }
    
    AnimalElement* ptr = hed;
    while (ptr->next != nullptr){
        if(ptr->next->an.getId()==id){
            AnimalElement* temp = ptr->next;
            ptr->next= ptr->next->next;
            delete temp;

            numOfAnim--;
            return true;
            
        }
        ptr= ptr->next;

    }
    return false;
}

int AnimalList::getNumberOfAnimals(){
    
    return numOfAnim;
}

void AnimalList::print(){

    if(hed == nullptr){
        std::cout<<"empty";
        return;
    }
    AnimalElement* ptr = hed;
    std::cout<<"____________Animal List __________"<<"\n";
    
    while(ptr != nullptr){
        
    ptr->an.print();
    std::cout<<"_________________________________"<<"\n";
    ptr = ptr->next;
}


}

void AnimalList::setMax(int m){

    maxAnim = m;
}
