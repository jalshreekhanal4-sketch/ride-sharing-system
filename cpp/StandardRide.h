#ifndef STANDARDRIDE_H
#define STANDARDRIDE_H

#include "Ride.h"

class StandardRide : public Ride {
public:
    StandardRide(const std::string& rideID,
                 const std::string& pickupLocation,
                 const std::string& dropoffLocation,
                 double distance);

    void calculateFare() override;
};

#endif // STANDARDRIDE_H
