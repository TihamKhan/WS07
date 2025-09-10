#include "TV.h"

// Default constructor
TV::TV() : Appliance(), screenSize(0.0) {}

// Parameterized constructor
TV::TV(int powerRating, double screenSize) : Appliance(powerRating), screenSize(screenSize) {}

// Getters and setters
double TV::getScreenSize() const {
    return screenSize;
}

void TV::setScreenSize(double screenSize) {
    this->screenSize = screenSize;
}

// Power consumption formula
double TV::getPowerConsumption() const {
    return getPowerRating() * (screenSize / 10.0);
}
