#include "Vehicle.h"

Vehicle::Vehicle(int id = 0, string vecNo = "", int cap = 0, string vecTyp = "")
{
    vehicleId = id;
    vehicleNumber = vecNo;
    capacity = cap;
    vehicleType = vecTyp;
}

Vehicle::Vehicle(Vehicle &obj)
{
    obj.vehicleId = vehicleId;
    obj.vehicleNumber = vehicleNumber;
    obj.capacity = capacity;
    obj.vehicleType = vehicleType;
}

int Vehicle::getVehicleId() const
{
    return vehicleId;
}
string Vehicle::getVehicleNumber() const
{
    return vehicleNumber;
}
int Vehicle::getCapacity() const
{
    return capacity;
}
string Vehicle::getVehicleType() const
{
    return vehicleType;
}

void Vehicle::setVehicleId(int id)
{
    vehicleId = id;
}
void Vehicle::setVehicleNumber(string vecNo)
{
    vehicleNumber = vecNo;
}
void Vehicle::setVehicleCapacity(int cap)
{
    capacity = cap;
}
void Vehicle::setVehicleType(string vecTyp)
{
    vehicleType = vecTyp;
}

void Vehicle::displayDetails() const
{
    cout << "Vehicle ID: " << vehicleId << endl;
    cout << "Vehicle No: " << vehicleNumber << endl;
    cout << "Vehicle Capacity: " << capacity << endl;
    cout << "Vehicle Type: " << vehicleType << endl;
}
