#pragma once
#include <string>
using namespace std;

struct Ingredient{
    private:  
        string name;
        int weight;
        float volume;
    public:
        /** @brief
        *
        *funkcja zwracajaca wage
        *
        *@return int 
        */
        int Getweight();
        /** @brief
        *
        *funkcja zwracajaca objetosc
        *
        *@return float
        */
        float Getvolume();
        /** @brief
        *
        *funkcja prezentujaca
        *
        *@return nic - void
        */
        void Presentation();
        /** @brief
        *
        *konstruktor 
        *
        *@return nic - konstruktor
        */
        Ingredient(string s, int i, float f);
        
};
