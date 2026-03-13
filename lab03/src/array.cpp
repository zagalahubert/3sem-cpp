#include "array.h"

int *InitArray(int asize){
    int *tab = new int[asize];
    return tab;
}

void CreateSequence(int *array, int asize){
    for (int i = 0; i < asize; i++){
        *(array + i) = i*i;
    }
    return;
}

int *ChangeArraySize(int *array, int oldsize, int newsize){
    int *narray = new int[newsize];
    for (int i = 0; i < oldsize; i++){
        *(narray+i) = *(array+i);
    }
    delete [] array;
    return narray;
}

void DeleteArray(int *array){
    delete [] array;
    return;
}