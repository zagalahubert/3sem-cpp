#pragma once
#include <string>

class Cracovia{
    private:
        static Cracovia *pomoc;
        std::string name;
        Cracovia();
        ~Cracovia();
    public:
        Cracovia (const Cracovia&) = delete;
        void operator= (const Cracovia&) = delete;
        
        /** @brief
        *
        *funkcja tworzaca klase jesli nie powstala
        *
        *@return wskaznik do klasy
        */
        
        static Cracovia *Create();
        
        /** @brief
        *
        *funkcja ustawiajaca zmienna name na podana w arg
        *
        * @return nic - void
        */
        
        void SetName(const std::string str);
        
        /** @brief
        *
        *funkcja drukujaca zmienna name 
        *
        *@return nic - void
        */
        
        void Presentation();
        
        /** @brief
        *
        *funkcja usuwajaca konstruktor
        *
        *@return nic - void
        */
        
        static void Delete();
};
