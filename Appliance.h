#ifndef APPLIANCE_H
#define APPLIANCE_H

class Appliance {
private:
    int powerRating;
    bool isOn;

public:
    // Default constructor
    Appliance();

    // Parameterized constructor
    Appliance(int powerRating);

    // Getters and Setters
    int getPowerRating() const;
    void setPowerRating(int powerRating);

    bool getIsOn() const;
    void setIsOn(bool isOn);

    // Methods
    void turnOn();
    void turnOff();

    // Virtual function for polymorphism
    virtual double getPowerConsumption() const;
};

#endif