#include <iostream>
#include "Appliance.h"
using namespace std;

int main() {
    Appliance a1;
    Appliance a2(100);

    cout << "Appliance 1 Power Rating: " << a1.getPowerRating() << endl;
    cout << "Appliance 2 Power Rating: " << a2.getPowerRating() << endl;

    a2.turnOn();
    cout << "Appliance 2 isOn: " << (a2.getIsOn() ? "Yes" : "No") << endl;

    cout << "Power Consumption: " << a2.getPowerConsumption() << endl;

    return 0;
}
