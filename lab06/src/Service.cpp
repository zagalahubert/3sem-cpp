#include <iostream>
#include "Service.h"
using namespace std;

void Service::Test(SnowCannon *p, float f){
    int c = (float) f;
    cout << "#############################################################" <<endl;
    cout << "### Test serwisowy ###" << endl;
    cout << "1. Uzupelnij zbiornik do pelna:" << endl;
    p->Max();
    cout << "2. Przebieg testowy: " << c << " metrow szesciennych:" << endl;
    p->Start();
    p->Make(c);
    p->Stop();
    
    cout << "### Koniec testu serwisowego ###" << endl;
    cout << "#############################################################" <<endl;
}

void Service::TestCopy(SnowCannon cannon, float f){
    int c = (float) f;
    cout << "#############################################################" <<endl;
    cout << "### Test serwisowy ###" << endl;
    cout << "1. Uzupelnij zbiornik do pelna:" << endl;
    cannon.Max();
    cout << "2. Przebieg testowy: " << c << " metrow szesciennych:" << endl;
    cannon.Start();
    cannon.Make(c);
    cannon.Stop();
    cout << "### Koniec testu serwisowego ###" << endl;
    cout << "#############################################################" <<endl;
}
