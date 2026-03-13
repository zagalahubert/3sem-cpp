#ifndef ORDER_H
#define ORDER_H
#include "Item.h"
using namespace std;

struct Order {
    private:
        string name;
        Item p1;
        Item p2;
        Item p3;
        Item p4;
        Item *Items;
        int Quantity;
    public:
        void Presentation(); 
        void SetNewItems(int a, Item* pItems);
        Item *GetItems();
        void SetItem(int i, string s, int b, int c);
        void SetName(string a);
        void SetPresentationMode(int a);
        Order();
        Order(string name);
        Order(string name, Item p1);
        Order(string name, Item p1, Item p2);
        Order(string name, Item p1, Item p2, Item p3);
        Order(string name, Item p1, Item p2, Item p3, Item p4);
        Order(string name, int Quantity, Item* Items);
};
#endif
