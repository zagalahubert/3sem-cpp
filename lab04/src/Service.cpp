#include "Service.h"
#include <iostream>
using namespace std;

void Service::Test(CoffeeMaker *maker, float x){
    cout << "#############################################################" << endl;
    cout << "Test serwisowy" << endl;
    cout << "1. Wsyp kawe do pelna" << endl;
    maker->MaxCapacity();
    cout << "2. Przebieg testowy "<< x << "litry/litrow" << endl;
    maker->Start();
    maker->Make(x);
    maker->Stop();
    cout << "### Koniec testu serwisowego ###" << endl;
    cout << "#############################################################\n" << endl;
}
void Service::TestCopy(CoffeeMaker maker, float x){
    cout << "#############################################################" << endl;
    cout << "Test serwisowy na egzemplarzu fabrycznym o identycznych parametrach" << endl;
    cout << "1. Wsyp kawe do pelna" << endl;
    maker.MaxCapacity();
    cout << "2. PRzebieg testowy "<< x << "litry/litrow" << endl;
    maker.Start();
    maker.Make(x);
    maker.Stop();
    cout << "### Koniec testu serwisowego ###" << endl;
    cout << "#############################################################\n" << endl;

}