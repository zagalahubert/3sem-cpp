#include <iostream>
#include "Container.h"
using namespace std;

Container::Container(Ingredient ing){
    weight = ing.Getweight();
    volume = ing.Getvolume();
    vec.push_back(ing);
}

void Container::AddIngredient(Ingredient ing){
    weight += ing.Getweight();
    volume += ing.Getvolume();
    vec.push_back(ing);
}

void Container::Presentation(){
    cout << "Container: " << vec.size() <<" ingredients, weight: " 
    << weight << "g total, volume: " << volume << "L total" << endl;
}

int Container::Getweight() { return weight; } 
float Container::Getvolume() { return volume; }
