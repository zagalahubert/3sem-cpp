#include <iostream>
#include "Item.h"
using namespace std;

 int Item::PresentationMode = 0;
 int Item::PriceSum = 0;
 int Item::QuantitySum = 0;

Item::Item() : Name("?"), Price(0), Quantity(0) {}

Item::Item(const string Name) : Name(Name), Price(0), Quantity(0) {} 

Item::Item(const string Name, int Price) : Name(Name), Price(Price), Quantity(0) {
        PriceSum += Price;    
    }

Item::Item(const string Name, int Price, int Quantity) : Name(Name), Price(Price), Quantity(Quantity) {
    PriceSum += Price;
    QuantitySum += Quantity;
}

void Item::Presentation(){
    if (Item::PresentationMode == 0){
        cout 
        << "Pozycja:  Nazwa = " << Name 
        << ", Cena = " << Price 
        << ", Ilosc = " << Quantity 
        << endl;
    } else {
        cout << "Pozycja:  " << Name 
        << "(" << Price << ',' << Quantity << ")" << endl;
    }
}

void Item::SetPrice(int a){
    PriceSum -= Price;
    Price = a;
    PriceSum += Price;
}

void Item::SetQuantity(int a){
    QuantitySum -=Quantity;
    Quantity = a;
    QuantitySum += Quantity;
}

void Item::SetPresentationMode(int a){
    PresentationMode = a;
}

void Item::SetName(const std::string a){
    Name = a;
}
void Item::GetStatistics(){
    cout << "Suma cen wszystkich pozycji: " << PriceSum << endl;
    cout << "Suma ilosci wszystkich pozycji: " << QuantitySum << endl;
}
int Item::GetPrice(){
            return Price;
        }
 int Item::GetQuantity(){
            return Quantity;
        }
