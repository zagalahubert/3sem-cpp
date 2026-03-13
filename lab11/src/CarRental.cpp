#include "CarRental.h"
using namespace std;

std::ostream& operator<<(std::ostream &os, CarRental c){
    os << "---\n# Zawartosc/sklad:" << endl;
    if (c.tab.empty()){
        return os;
    }
    for (auto &i : c.tab){
        os << i ;
    }
    os << "---"<< endl;
    return os;
}
CarRental::CarRental(){}

void CarRental::Add(Car c){
    //tab.push_back(c);
    tab.insert(tab.begin(),c);
}

void CarRental::Remove(){
    if (tab.empty()){
        cout << "---\nBLAD: Pusto !\n---" <<endl;
        return;
    }
    tab.pop_back();
    //tab.erase(tab.begin());
}

Car& CarRental::operator[](int i){
    return tab[i];
}

CarRental CarRental::operator-(int x){
    CarRental copy = *this;
    for (auto &i : copy.tab){
        i= i-x;
    }
    return copy;
}
CarRental CarRental::operator+(int x){
    CarRental copy = *this;
    for (auto &i : copy.tab){
        i= i+x;
    }
    return copy;
}
CarRental CarRental::operator*(int x){
    CarRental copy = *this;
    for (auto &i :copy.tab){
        i= i*x;
    }
    return copy;
}

CarRental::CarRental(const CarRental &other){
    tab = other.tab;
}

void CarRental::Clear(){
    tab.clear();
}

CarRental operator+(CarRental fst, CarRental snd){
    CarRental res;
    res.tab = fst.tab;
    res.tab.insert(res.tab.end(), snd.tab.begin(), snd.tab.end());
    return res;
}