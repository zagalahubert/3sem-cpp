#pragma once
#include <iostream>

class TransactionPairs{
    private:
        int total;
        int equal;
        int inc;
        int dec;
    public:
        TransactionPairs();
        void operator()(int, int);
        friend std::ostream& operator<<(std::ostream&, TransactionPairs);

}; 