#include "CoffeeMaker.h"
#include <iostream>
using namespace std;

void CoffeeMaker::MaxCapacity(){
    cout << "### Wsypywanie kawy ###" <<endl;
    float temp = coffee;
    coffee = capacity;
    cout << "Wsypales " << capacity - temp << " gramow kawy\n"<< endl;;
}
void CoffeeMaker::SetID(int i){
    id = i;
}
void CoffeeMaker::SetState(bool x){
    state = x;
}
void CoffeeMaker::SetCapacity(float f){
    capacity = f;
}
void CoffeeMaker::SetConsumption(float f){
    consumption = f;
}
void CoffeeMaker::SetCoffee(float f){
    coffee = f;
}
void CoffeeMaker::Presentation(){
    cout << "### Prezentacja ###" << endl;
    cout << "Identyfikator ekspresu: " << id <<endl;
    cout << "Ekspres jest " << (state? "wlaczony" : "wylaczony") << endl;
    cout << "Pojemnosc ekspresu wynosi " << capacity << " gramow" << endl;
    cout << "Srednia wydajnosc wynosi " << consumption << " gramow / litr"<< endl;
    cout << "W ekspresie jest " << coffee << " gramow kawy\n"<< endl;
}
void CoffeeMaker::Make(int i){
    cout << "### Robienie kawy ###" << endl;
    if (i<0) {cout << "BLAD: Niepoprawna ilosc litrow\n" << endl; return;}
    if (!state) {cout << "BLAD: Wlacz ekspres\n" << endl; return;}
    float made= 0.0;
    while (i>0){
        if ((coffee - consumption) < 0){
            made += (coffee/consumption);
            coffee = 0;
            break;
        }
        coffee = coffee - consumption;
        made += 1.0;
        i--;
    }
    cout << "Zrobiles " << made << " litry/litrow kawy\n" << endl;
}
void CoffeeMaker::Start(){
    cout << "Uruchamianie ekspresu" << endl;
    if (!coffee) {cout << "BLAD: Brak kawy, wsyp\n" << endl; return;}
    cout << "Ekspres zostal wlaczony\n" << endl;
    state = true;
}
void CoffeeMaker::Reload(float f){
    cout << "### Wsypywanie kawy ###" <<endl;
    if (f<0) {cout << "BLAD: Niepoprawna ilosc kawy do wsypania\n"<< endl; return;}
    if (state) { cout << "BLAD: Wylacz ekspres przed wsypaniem kawy\n" << endl; return; }
    if (f > capacity-coffee) f = capacity-coffee;
    cout << "Wsypales " << f << " gramow kawy\n"<< endl;;
    coffee += f;
}
void CoffeeMaker::Stop(){
    cout << "### Zatrzymanie ekspresu ###" << endl;
    state = false;
    cout << "Ekspres zostal wylaczony\n" << endl;
}