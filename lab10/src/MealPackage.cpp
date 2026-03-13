#include <iostream>
#include "MealPackage.h"
using namespace std;

MealPackage::MealPackage(FridgeShelf fri){
    weight = fri.Getweight();
    volume = fri.Getvolume();
}

MealPackage::MealPackage(Container con){
    weight = con.Getweight();
    volume = con.Getvolume();
}

MealPackage::MealPackage(Ingredient ing){
    weight = ing.Getweight();
    volume = ing.Getvolume();
}

void MealPackage::Presentation(){
    cout << "MealPackge: , " << "weight: " << weight << 
    "g total, volume: "<< volume << "L total" << endl;
}

