#include "Cracovia.h"
#include <iostream>
using namespace std;

Cracovia *Cracovia::pomoc = nullptr;

Cracovia::Cracovia(){   
}
Cracovia::~Cracovia(){}

Cracovia *Cracovia::Create(){
    if (pomoc == nullptr){
        pomoc = new Cracovia();
        return pomoc;
    }
    return pomoc;
}

void Cracovia::Delete(){
    delete pomoc;
} 

void Cracovia::SetName(const string str){
    name = str;
}

void Cracovia::Presentation(){
    cout << name << endl;
}
