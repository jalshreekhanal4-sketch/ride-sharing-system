#include "Driver.h"
#include <sstream>

Driver::Driver(const std::string& driverID, const std::string& name, double rating)
    : driverID(driverID), name(name), rating(rating) {}

Driver::~Driver() {
    for (Ride* ride : assignedRides) {
        delete ride;
    }
}

void Driver::addRide(Ride* ride) {
    if (ride == nullptr) {
        throw std::invalid_argument("Ride cannot be null");
    }
    assignedRides.push_back(ride);
}

std::string Driver::getDriverInfo() const {
    std::ostringstream out;
    out << "Driver " << name << " (" << driverID << ") | Rating: " << rating
        << " | Completed rides: " << assignedRides.size();
    return out.str();
}

double Driver::getTotalEarnings() const {
    double total = 0.0;
    for (const Ride* ride : assignedRides) {
        total += ride->getFare();
    }
    return total;
}

const std::vector<Ride*>& Driver::getAssignedRides() const {
    return assignedRides;
}
