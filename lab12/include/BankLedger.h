#pragma once
#include <iostream>

class BankLedger{
    private:
        int tab[2][2];
    public:
        BankLedger(int, int);
        BankLedger();
        int& operator()(int, int);
        friend std::ostream& operator<<(std::ostream& os, BankLedger b);
        int* operator[](int);
        friend BankLedger operator+(BankLedger, BankLedger);
        friend BankLedger operator-(BankLedger, BankLedger);
        friend BankLedger operator*(BankLedger, BankLedger);

        friend int operator++(BankLedger&);
        BankLedger operator++(int);

        friend int operator--(BankLedger&);
        BankLedger operator--(int);
};