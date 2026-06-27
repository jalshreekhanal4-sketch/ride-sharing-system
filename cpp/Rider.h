#ifndef RIDER_H
#define RIDER_H

#include <string>
#include <vector>
#include "Ride.h"

class Rider {
private:
    std::string riderID;
    std::string name;
    std::vector<Ride*> requestedRides;

public:
    Rider(const std::string& riderID, const std::string& name);
    ~Rider();

    void requestRide(Ride* ride);
    std::string viewRides() const;
    const std::vector<Ride*>& getRequestedRides() const;
};

#endif // RIDER_H
