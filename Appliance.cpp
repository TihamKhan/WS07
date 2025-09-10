#include "Appliance.h"

// Default constructor
Appliance::Appliance() : powerRating(0), isOn(false) {}

// Parameterized constructor
Appliance::Appliance(int powerRating) : powerRating(powerRating), isOn(false) {}

// Getters and setters
int Appliance::getPowerRating() const {
    return powerRating;
}

void Appliance::setPowerRating(int powerRating) {
    this->powerRating = powerRating;
}

bool Appliance::getIsOn() const {
    return isOn;
}

void Appliance::setIsOn(bool isOn) {
    this->isOn = isOn;
}

// Methods
void Appliance::turnOn() {
    isOn = true;
}

void Appliance::turnOff() {
    isOn = false;
}

// Virtual function default implementation
double Appliance::getPowerConsumption() const {
    return 0.0;
}