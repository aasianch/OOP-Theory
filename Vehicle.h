#ifndef VEHICLE_H
#define VEHICLE_H
#include <iostream>
#include <string>
using namespace std;
class Vehicle
{
private:
    int vehicleId;
    string vehicleNumber;
    int capacity;
    string vehicleType;

public:
    // Constructors&Destructor
    Vehicle(int id = 0, string vecNo = "", int cap = 0,string vecTyp="");
    Vehicle(Vehicle &obj);
    virtual ~Vehicle();

    // Getters
    int getVehicleId() const;
    string getVehicleNumber() const;
    int getCapacity() const;
    string getVehicleType()const;

    // Setters
    void setVehicleId(int);
    void setVehicleNumber(string);
    void setVehicleCapacity(int);
    void setVehicleType(string);

    //Member Fn
    void displayDetails() const;
};

#endif