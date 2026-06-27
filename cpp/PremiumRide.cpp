#include "PremiumRide.h"

PremiumRide::PremiumRide(const std::string& rideID,
                         const std::string& pickupLocation,
                         const std::string& dropoffLocation,
                         double distance)
    : Ride(rideID, pickupLocation, dropoffLocation, distance) {}

void PremiumRide::calculateFare() {
    double baseFare = 8.0;
    double perKm = 3.2;
    double multiplier = 1.15;
    fare = (baseFare + distance * perKm) * multiplier;
}
