#include "List.h"
using namespace std;

void push_back(slist *list, char ctemp){
    slistEl *tempEl = list->head;
    slistEl *tempEl1 = new slistEl;
    
    tempEl1 -> c = ctemp;
    tempEl1 -> next = NULL;
    
    if (list -> head == NULL){
        list -> head = tempEl1;
        return;
    }
    
    while((tempEl->next)!=NULL){
        tempEl=tempEl->next;
    }
    
    tempEl->next = tempEl1;
    return;
}

void init(slist *list){
    list->head = NULL;
}

void pop_front(slist *list){
     if (!(list->head)){return;}
    slistEl *tempEl = list-> head;
    slistEl *tempEl2 = tempEl->next;
    list->head = tempEl2;
    delete tempEl;
}

slistEl *find(slist *list, char ctemp){
    if (!(list -> head)){return NULL;}
    slistEl *tempEl = list-> head;
    
    while (tempEl!=NULL){	
        if (tempEl->c == ctemp){return tempEl;}
        tempEl = tempEl -> next;
    }
    
    return NULL;
}

void printl(slist *list){
    cout << "Moja lista: <";
    if (!(list -> head)){
        cout << ">\n";
        return;
    }
    slistEl *tempEl = list-> head;
    while (tempEl!=NULL){
        cout<<tempEl -> c;
        tempEl = tempEl->next;
    }
    cout << ">\n";
    return;
}

void clear(slist *list){
    if (!(list -> head)){return;}
    slistEl *tempEl = list-> head;
    slistEl *tempEl1 = list-> head;
    while(list->head!=tempEl1){
        while (tempEl != NULL){
            slistEl *tempEl = list-> head;
            tempEl = tempEl -> next;
            
        }
        delete tempEl;
    }
    return;
}
