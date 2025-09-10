#include <iostream>
#include "TV.h"
using namespace std;

int main() {
    TV tv1(150, 55); // 150W, 55 inches
    tv1.turnOn();

    cout << "TV Power Rating: " << tv1.getPowerRating() << "W" << endl;
    cout << "TV Screen Size: " << tv1.getScreenSize() << " inches" << endl;
    cout << "TV Power Consumption: " << tv1.getPowerConsumption() << " Wh" << endl;

    return 0;
}
//g++ Appliance.cpp main-1-1.cpp -o main-1-1
//g++ Appliance.cpp Fridge.cpp main-2-1.cpp -o main-2-1
//g++ Appliance.cpp TV.cpp main-2-2.cpp -o main-2-2
