#pragma once
#include <ostream>

class AccountStatistics{
    private:
        int count;
        int sum;
        int min;
        int max;
        float mean;
    public:
        AccountStatistics();
        void operator()(int);
        friend std::ostream& operator<<(std::ostream&, AccountStatistics);

};