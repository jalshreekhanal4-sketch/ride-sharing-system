#ifndef PREMIUMRIDE_H
#define PREMIUMRIDE_H

#include "Ride.h"

class PremiumRide : public Ride {
public:
    PremiumRide(const std::string& rideID,
                const std::string& pickupLocation,
                const std::string& dropoffLocation,
                double distance);

    void calculateFare() override;
};

#endif // PREMIUMRIDE_H
