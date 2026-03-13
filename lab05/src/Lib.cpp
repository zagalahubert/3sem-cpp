#include "Lib.h"
#include <iostream>
using namespace std;
    extern int j;
    extern int k;

void fun1(){
    static int i=0; 
    i++;
    j++;
    cout << "----------" <<endl;
    cout << "i = " << i << "\nj = " << j <<endl;
    cout << "----------" <<endl;
}

void fun2(){
    static int i = 0;
    i++;
    j++;
    k++;
    cout << "----------" <<endl;
    cout << "i = " << i << "\nj = " << j << "\nk = " << k <<endl;
    cout << "----------" <<endl;
    fun1();
    cout << "----------" <<endl;
}

void fun3(){
     cout << "----------" <<endl;
    cout << "i = " << 3 << "\nj = " << 8 <<endl;
    cout << "----------" <<endl;
}