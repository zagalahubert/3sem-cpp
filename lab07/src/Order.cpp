#include <iostream>
#include "Order.h"

Order::Order() : name("?"), p1(NULL), p2(NULL), p3(NULL), p4(NULL){}

Order::Order(string name) 
: name(name), p1(NULL), p2(NULL), p3(NULL), p4(NULL){}

Order::Order(string name, Item p1) 
: name(name), p1(p1), p2(NULL), p3(NULL), p4(NULL){}

Order::Order(string name, Item p1, Item p2) 
: name(name), p1(p1), p2(p2), p3(NULL), p4(NULL){}

Order::Order(string name, Item p1, Item p2, Item p3) 
: name(name), p1(p1), p2(p2), p3(p3), p4(NULL){}

Order::Order(string name, Item p1, Item p2, Item p3, Item p4) 
: name(name), p1(p1), p2(p2), p3(p3), p4(p4){}

Order::Order(string name, int Quantity, Item* Items) : name(name), Quantity(Quantity){}

void Order::Presentation(){
    cout << "Zamowienie:  Nazwa = " << name << ", Liczba pozycji = " << Quantity << endl;
}   

void Order::SetName(string a){

}

Item *Order::GetItems(){
    return nullptr;
}   

void Order::SetNewItems(int a, Item* pItems){}

void Order::SetPresentationMode(int a){}
void Order::SetItem(int i, string s, int b, int c){}
