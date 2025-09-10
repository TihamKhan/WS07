#include <iostream>
#include "Fridge.h"
using namespace std;

int main() {
    Fridge f1(200, 300); // 200W, 300L
    f1.turnOn();

    cout << "Fridge Power Rating: " << f1.getPowerRating() << "W" << endl;
    cout << "Fridge Volume: " << f1.getVolume() << "L" << endl;
    cout << "Fridge Power Consumption: " << f1.getPowerConsumption() << " Wh/day" << endl;

    return 0;
}
