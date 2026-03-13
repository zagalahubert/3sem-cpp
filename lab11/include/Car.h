#pragma once 
#include <iostream>

class Car {
    private:
        int type;
        int qty;
    public:
        Car(int, int);
        friend std::ostream& operator<<(std::ostream&, const Car&);
        Car operator+(int);
        Car operator-(int);
        Car operator*(int);
        friend Car operator*(int, Car);
};