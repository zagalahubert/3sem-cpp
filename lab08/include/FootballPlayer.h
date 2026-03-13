#pragma once 

class FootballPlayer{
    private:
        int count;
        int* goals;
    public:
    
        /** @brief
        *
        *konstuktor ustawiajacy tablice goals z tablicy ggoals i licznik count ze zmiennej gcount
        */
        
        FootballPlayer(int * ggoals, int gcount);
        
        /** @brief
        *
        *funkcja ustawiajaca na danym indeksie liczbe goal
        *
        * @return nic - void  
        */
        
        void Set(int idx, int goal);
        
        /** @brief
        *
        *konstruktor kopiujacy 
        *
        */
        
        FootballPlayer(const FootballPlayer& other);
        
        /** @brief
        *
        *destruktor czyszczacy tablice goals
        *
        */
        
        ~FootballPlayer();
        
        /** @brief
        *
        *funkcja pobierajaca z danego indeksu tablicy goals liczbe
        *
        * @return int  
        */
        
        int Get(int idx);
};
