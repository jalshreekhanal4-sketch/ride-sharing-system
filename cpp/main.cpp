#include <iostream>
#include <vector>
#include "StandardRide.h"
#include "PremiumRide.h"
#include "Driver.h"
#include "Rider.h"

int main() {
    Rider alice("R100", "Alice");
    Driver bob("D101", "Bob", 4.9);
    Driver carol("D102", "Carol", 4.8);

    std::vector<Ride*> rides;
    rides.push_back(new StandardRide("S200", "Airport", "Downtown", 12.5));
    rides.push_back(new PremiumRide("P201", "Hotel", "Conference Center", 8.2));
    rides.push_back(new StandardRide("S202", "University", "Mall", 5.6));
    rides.push_back(new PremiumRide("P203", "Station", "Museum", 18.3));

    for (Ride* ride : rides) {
        ride->calculateFare();
        alice.requestRide(ride);
        if (dynamic_cast<PremiumRide*>(ride) != nullptr) {
            carol.addRide(ride);
        } else {
            bob.addRide(ride);
        }
    }

    std::cout << "=== Ride Sharing System Demo ===\n\n";
    std::cout << alice.viewRides() << "\n";
    std::cout << bob.getDriverInfo() << "\n";
    for (const Ride* ride : bob.getAssignedRides()) {
        std::cout << "  " << ride->rideDetails() << "\n";
    }
    std::cout << "  Total earnings: $" << bob.getTotalEarnings() << "\n\n";

    std::cout << carol.getDriverInfo() << "\n";
    for (const Ride* ride : carol.getAssignedRides()) {
        std::cout << "  " << ride->rideDetails() << "\n";
    }
    std::cout << "  Total earnings: $" << carol.getTotalEarnings() << "\n";

    return 0;
}
