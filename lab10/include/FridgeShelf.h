#pragma once
#include <vector>
#include "Container.h"
using namespace std;

struct FridgeShelf{
    private:
        int weight;
        float volume;
        vector<Container> vec;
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
        FridgeShelf(Container con);
        /** @brief
        *
        *funkcja dodajaca Container
        *
        *@return nic - void
        */
        void AddContainer(Container con);
};
