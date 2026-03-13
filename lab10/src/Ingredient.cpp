#include <iostream>
#include "Ingredient.h"
using namespace std;

Ingredient::Ingredient(string s, int i, float f): 
    name(s), weight(i), volume(f){}
    
void Ingredient::Presentation(){
    cout << "Ingredient: " << name << ", weight: " << weight << 
    "g, volume: " << volume << "L" << endl; 
}

int Ingredient::Getweight() { return weight; } 
float Ingredient::Getvolume() { return volume; }
