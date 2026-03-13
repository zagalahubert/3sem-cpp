#include "FootballPlayer.h"
#include <iostream>
using namespace std;

FootballPlayer::FootballPlayer(int * ggoals, int gcount){
    goals = new int[gcount];
    count = gcount;
    for (int i=0; i<count; i++){
        *(goals+i)= *(ggoals+i);
    }
}

void FootballPlayer::Set(int idx, int goal){
    if (idx>=count) return;
    *(goals+idx)= goal;
}

FootballPlayer::FootballPlayer(const FootballPlayer& other){
    count = other.count;
    goals = new int [count];
    for (int i = 0; i<count; i++){
        goals[i] = other.goals[i];
    }
}

FootballPlayer::~FootballPlayer(){
    delete [] goals;
}

int FootballPlayer::Get(int idx){
    return *(goals+idx);
}   
