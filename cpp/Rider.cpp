#include "Rider.h"
#include <sstream>

Rider::Rider(const std::string& riderID, const std::string& name)
    : riderID(riderID), name(name) {}

Rider::~Rider() {
    for (Ride* ride : requestedRides) {
        delete ride;
    }
}

void Rider::requestRide(Ride* ride) {
    if (ride == nullptr) {
        throw std::invalid_argument("Ride cannot be null");
    }
    requestedRides.push_back(ride);
}

std::string Rider::viewRides() const {
    std::ostringstream out;
    out << "Rides requested by " << name << " (" << riderID << "):\n";
    for (const Ride* ride : requestedRides) {
        out << "  - " << ride->rideDetails() << "\n";
    }
    return out.str();
}

const std::vector<Ride*>& Rider::getRequestedRides() const {
    return requestedRides;
}
