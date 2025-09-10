#ifndef FRIDGE_H
#define FRIDGE_H

#include "Appliance.h"

class Fridge : public Appliance {
private:
    double volume; // litres

public:
    Fridge();
    Fridge(int powerRating, double volume);

    // Getters and setters
    double getVolume() const;
    void setVolume(double volume);

    // Override
    double getPowerConsumption() const override;
};

#endif
