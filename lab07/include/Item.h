#ifndef ITEM_H
#define ITEM_H

struct Item {
    private:
        std::string Name;
        int Price;
        int Quantity;
        static int PresentationMode;
        static int PriceSum;
        static int QuantitySum;
        
    public:
        Item();
        Item(const std::string Name);
        Item(const std::string Name, int Price);
        Item(const std::string Name, int Price, int Quantity);
        void SetNewItems(int a, Item* pItems);
        void Presentation();
        void SetPrice(int a);
        void SetQuantity(int a);
        void SetPresentationMode(int a);
        void SetName(const std::string a);
        int GetPrice();
        int GetQuantity();
        void GetStatistics();
};

#endif
