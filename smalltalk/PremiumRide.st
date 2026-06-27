Ride subclass: #PremiumRide
    instanceVariableNames: ''
    classVariableNames: ''
    package: 'RideSharing'.

PremiumRide >> calculateFare
    | baseFare perKm multiplier |
    baseFare := 8.0.
    perKm := 3.2.
    multiplier := 1.15.
    fare := (baseFare + (distance * perKm)) * multiplier.
