#ifndef RIDE_H
#define RIDE_H

#include <string>

class Ride {
protected:
    std::string rideID;
    std::string pickupLocation;
    std::string dropoffLocation;
    double distance;
    double fare;

public:
    Ride(const std::string& rideID,
         const std::string& pickupLocation,
         const std::string& dropoffLocation,
         double distance);
    virtual ~Ride() = default;

    const std::string& getRideID() const;
    const std::string& getPickupLocation() const;
    const std::string& getDropoffLocation() const;
    double getDistance() const;
    double getFare() const;

    virtual void calculateFare() = 0;
    virtual std::string rideDetails() const;
};

#endif // RIDE_H
