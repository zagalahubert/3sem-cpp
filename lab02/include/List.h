#include <iostream>

struct slistEl{
    char c;
    slistEl *next;  
};

struct slist{
    slistEl *head;
};

void init(slist *list);
void push_back(slist *list, char ctemp);
void pop_front(slist *list);
slistEl *find(slist *list, char ctemp);
void printl(slist *list);
void clear(slist *list);
