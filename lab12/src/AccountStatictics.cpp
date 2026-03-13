#include "AccountStatistics.h"



AccountStatistics::AccountStatistics(): count(0), 
    sum(0), min(0), max(0), mean(0){}

void AccountStatistics::operator()(int num){
    count++;
    sum+=num;
    if (num<min) min=num;
    if (num>max) max=num;
    mean = ((float)sum/(float)count);
}

std::ostream& operator<<(std::ostream& os, AccountStatistics stat){
    os << "Count: " << stat.count << ", Sum: " << stat.sum << ", Min: " 
    << stat.min << ", Max: " << stat.max << ", Mean: " << stat.mean << std::endl;
    return os;
}

