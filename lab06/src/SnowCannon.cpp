#include <iostream>
#include "SnowCannon.h"
using namespace std;

void SnowCannon::SetID(int i){
    id = i;
}

void SnowCannon::SetState(bool s){
    state = s;    
}
    
void SnowCannon::SetCapacity(float f){
    capacity = f;    
}
void SnowCannon::SetConsumption(float f){
    consumption = f; 
}
void SnowCannon::SetWater(float f){
    water = f;
}

void SnowCannon::Presentation(){
    cout<< "### Prezentacja ###" << endl;
    cout<< "Identyfikator armatki snieznej: "<< id << endl;
    string a;
    if (state){ a = "wlaczona";}
    else { a ="wylaczona";}
    cout<< "Armatka sniezna jest " << a << endl;
    cout<< "Pojemnosc zbiornika armatki wynosi " << capacity << " metrow szesciennych" << endl;
    cout<< "Srednia wydajnosc wynosi " << consumption << " metrow szesciennych wody na 1 metr szescienny sniegu" << endl;
    cout<< "W zbiorniku armatki jest " << water << " metrow szesciennych wody" << endl << endl;
}

void SnowCannon::Make(float f){
    cout << "### Robienie sniegu ###" << endl;
    if (f < 0) {cout << "BLAD: Niepoprawna ilosc metrow szesciennych" << endl<< endl; return;}
    if (!state) {cout<< "BLAD: Wlacz armatke sniezna" << endl << endl; 
    return;}
    
    
    if (f*consumption > water){
        f = water/consumption;
        water=0;
        cout << "Zrobiles "<< f <<" metrow szesciennych sniegu" << endl<< endl;
        return;
    }  
    else {
        water -= f*consumption;
    }
    
    cout << "Zrobiles "<< f <<" metrow szesciennych sniegu" << endl<< endl;
}

void SnowCannon::Start(){
    cout << "### Uruchomienie armatki snieznej ###" << endl;
    if (!water) {cout << "BLAD: Brak wody, dolej do zbiornika zasilajacego" << endl<< endl; return;}
    cout << "Armatka sniezna zostala wlaczona" << endl<< endl;
    state = 1;
}

void SnowCannon::Reload(float f){
    if (f < 0) {cout << "BLAD: Niepoprawna ilosc wody" << endl<< endl; 
    return;}
    if (state) {cout<< "BLAD: Wylacz armatke sniezna przed uzupelnieniem wody" << endl << endl; 
    return;}
    cout << "### Uzupelnienie zbiornika armatki snieznej woda ###" << endl;
    if ((water + f ) > capacity){
        cout << "Uzupelniles "<< (capacity - water) <<" metrow szesciennych wody" << endl<< endl;
        water = capacity;
        return;
    }
    cout << "Uzupelniles "<< f <<" metrow szesciennych wody" << endl<< endl;
    water += f;
    return;
}
void SnowCannon::Max(){
    Reload(capacity);
}

void SnowCannon::Stop(){
    cout << "### Zatrzymanie armatki snieznej ###" << endl;
    state = 0;
    cout << "Armatka sniezna zostala wylaczona" << endl<< endl;
}
