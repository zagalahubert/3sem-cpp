#include "BankLedger.h"


BankLedger::BankLedger(int x, int y){}

int& BankLedger::operator()(int x, int y){
    return tab[x][y];
}

std::ostream& operator<<(std::ostream& os, BankLedger b){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            os << "  " << b.tab[i][j];
        }
        os << std::endl;
    }
    return os;
}

int* BankLedger::operator[](int row){
    return tab[row];
}

BankLedger::BankLedger(){}

BankLedger operator+(BankLedger l, BankLedger r){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            l.tab[i][j] = l.tab[i][j] + r.tab[i][j];
        }
        
    }
    return l;
}

BankLedger operator-(BankLedger l, BankLedger r){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            l.tab[i][j] = l.tab[i][j] - r.tab[i][j];
        }
        
    }
    return l;
}

BankLedger operator*(BankLedger l, BankLedger r){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            l.tab[i][j] = l.tab[i][j] * r.tab[i][j];
        }
        
    }
    return l;
}

int operator++(BankLedger& b){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            b.tab[i][j]++;
        }
    }
    return 1;
}

BankLedger BankLedger::operator++(int){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            tab[i][j]++;
        }
    }
    return *this;}

int operator--(BankLedger& b){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            b.tab[i][j]--;
        }
    }
    return 1;
}

BankLedger BankLedger::operator--(int){
    for (const int &i : {0,1}){
        for (const int &j : {0,1}){
            tab[i][j]--;
        }
    }
    return *this;}