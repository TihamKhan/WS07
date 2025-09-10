#include "Fridge.h"

// Default constructor
Fridge::Fridge() : Appliance(), volume(0.0) {}

// Parameterized constructor
Fridge::Fridge(int powerRating, double volume) : Appliance(powerRating), volume(volume) {}

// Getters and setters
double Fridge::getVolume() const {
    return volume;
}

void Fridge::setVolume(double volume) {
    this->volume = volume;
}

// Power consumption formula
double Fridge::getPowerConsumption() const {
    return getPowerRating() * 24 * (volume / 100.0);
}
