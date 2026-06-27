#include "Ride.h"
#include <sstream>

Ride::Ride(const std::string& rideID,
           const std::string& pickupLocation,
           const std::string& dropoffLocation,
           double distance)
    : rideID(rideID), pickupLocation(pickupLocation), dropoffLocation(dropoffLocation), distance(distance), fare(0.0) {}

const std::string& Ride::getRideID() const { return rideID; }
const std::string& Ride::getPickupLocation() const { return pickupLocation; }
const std::string& Ride::getDropoffLocation() const { return dropoffLocation; }
double Ride::getDistance() const { return distance; }
double Ride::getFare() const { return fare; }

std::string Ride::rideDetails() const {
    std::ostringstream out;
    out << "Ride ID: " << rideID
        << " | Type: " << typeid(*this).name()
        << " | From: " << pickupLocation
        << " | To: " << dropoffLocation
        << " | Distance: " << distance
        << " km | Fare: $" << fare;
    return out.str();
}
