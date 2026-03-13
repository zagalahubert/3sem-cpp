#include "Car.h"
#include <iostream>
using namespace std;

Car::Car(int t, int q): qty(q), type(t){}

std::ostream& operator<<(ostream& os, const Car& mycar){
    os << "typ: " <<  mycar.type << ", ilosc sztuk: "
    << mycar.qty << endl;
    return os;
}

Car Car::operator+(int x){
    qty+=x;
    return *this;
}   

Car Car::operator-(int x){
    qty-=x;
    if (qty<0) qty=0;
    return *this;
}   

Car Car::operator*(int x){
    qty*=x;
    return *this;
}   

Car operator*(int x, Car other){
    other.qty = other.qty*x;
    return other;

}

