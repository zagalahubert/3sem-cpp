#pragma once 
#include <vector>
#include <iostream>
#include "Car.h"

class CarRental{
    private:
        std::vector<Car> tab;
    public:
        CarRental();
        friend std::ostream& operator<<(std::ostream &os, CarRental c);
        void Add(Car);
        void Remove();
        Car& operator[](int);
        CarRental operator-(int);
        CarRental operator+(int);
        CarRental operator*(int);
        CarRental(const CarRental&);
        void Clear();
        friend CarRental operator+(CarRental, CarRental);
};