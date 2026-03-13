#include "TransactionPairs.h"
#include <iostream>

TransactionPairs::TransactionPairs(): total(0), equal(0), inc(0), dec(0){

}

void TransactionPairs::operator()(int fst, int snd){
        total++;
        if (fst==snd) equal++;
        if (fst>snd) dec++;
        if (fst<snd) inc++;
    return;
}

std::ostream& operator<<(std::ostream& os, TransactionPairs tp){
    os << "Total pairs: " << tp.total << "\nEqual pairs: " << tp.equal <<
        "\nIncreasing numbers: " << tp.inc << "\nDecreasing pairs: " << tp.dec << std::endl;
    return os;
}
