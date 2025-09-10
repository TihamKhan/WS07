#ifndef TV_H
#define TV_H

#include "Appliance.h"

class TV : public Appliance {
private:
    double screenSize; // inches

public:
    TV();
    TV(int powerRating, double screenSize);

    // Getters and setters
    double getScreenSize() const;
    void setScreenSize(double screenSize);

    // Override
    double getPowerConsumption() const override;
};

#endif
