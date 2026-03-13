#pragma once
#include "Ingredient.h"
#include <vector>

struct Container{
    private:
        vector<Ingredient> vec;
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
        Container(Ingredient ing);
        /** @brief
        *
        *funkcja dodajaca Ingredient 
        *
        *@return nic - void
        */
        void AddIngredient(Ingredient ing);
};
