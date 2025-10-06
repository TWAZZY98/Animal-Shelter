#include "Bank.hh"

Bank::Bank(CareTakerList& r) : balance(0) {
    PayCheckReciptients = r;

}

void Bank::donate(double amount) {
    balance += amount;
}

bool Bank::spend(double amount) {
    if (balance-amount >= -1000) {
        balance -= amount;
        return true;
    }else{
        std::cout<<"the shelter has too much debt to spend more money"<<"\n";
        return false;
    }
    
}

void Bank::payCareTakers(CareTakerList* payListref){
    spend(payListref->payCareTakers());


}

void Bank::payToHealAnims(AnimalList* animToHealref){
    spend(animToHealref->healAnim());

}

void Bank::print(){
    std::cout<<"-----------Bank ballance-----------\n"<<"\t"<< balance<<" dollars "<<"\n-----------------------------------\n";


}