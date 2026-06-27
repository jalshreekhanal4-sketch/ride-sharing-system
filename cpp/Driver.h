#ifndef DRIVER_H
#define DRIVER_H

#include <string>
#include <vector>
#include "Ride.h"

class Driver {
private:
    std::string driverID;
    std::string name;
    double rating;
    std::vector<Ride*> assignedRides;

public:
    Driver(const std::string& driverID, const std::string& name, double rating);
    ~Driver();

    void addRide(Ride* ride);
    std::string getDriverInfo() const;
    double getTotalEarnings() const;
    const std::vector<Ride*>& getAssignedRides() const;
};

#endif // DRIVER_H
