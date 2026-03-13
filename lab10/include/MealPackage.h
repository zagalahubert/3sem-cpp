#pragma once
#include "FridgeShelf.h"

struct MealPackage{
    private:
        int weight;
        float volume;
    public:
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
        MealPackage(FridgeShelf fri);
        /** @brief
        *
        *konstruktor 
        *
        *@return nic - konstruktor
        */
        explicit MealPackage(Container con);
        /** @brief
        *
        *konstruktor
        *
        *@return nic - konstruktor
        */
        explicit MealPackage(Ingredient ing);
};
