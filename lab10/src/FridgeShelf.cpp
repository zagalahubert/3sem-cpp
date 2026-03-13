#include <iostream>
#include "FridgeShelf.h" 

FridgeShelf::FridgeShelf(Container con){
    weight = con.Getweight();
    volume = con.Getvolume();
    vec.push_back(con);
}

void FridgeShelf::AddContainer(Container con){
    weight += con.Getweight();
    volume += con.Getvolume();
    vec.push_back(con);
}

void FridgeShelf::Presentation(){
    cout << "FridgeShelf: " << vec.size()<<" containers, weight: " 
    << weight << "g total, volume: " << volume << "L total" << endl;
}

int FridgeShelf::Getweight() { return weight; } 
float FridgeShelf::Getvolume() { return volume; }
