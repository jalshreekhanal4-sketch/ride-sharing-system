#include "StandardRide.h"

StandardRide::StandardRide(const std::string& rideID,
                           const std::string& pickupLocation,
                           const std::string& dropoffLocation,
                           double distance)
    : Ride(rideID, pickupLocation, dropoffLocation, distance) {}

void StandardRide::calculateFare() {
    double baseFare = 4.0;
    double perKm = 1.8;
    fare = baseFare + distance * perKm;
}
