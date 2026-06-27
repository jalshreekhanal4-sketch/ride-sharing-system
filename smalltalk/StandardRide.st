Ride subclass: #StandardRide
    instanceVariableNames: ''
    classVariableNames: ''
    package: 'RideSharing'.

StandardRide >> calculateFare
    | baseFare perKm |
    baseFare := 4.0.
    perKm := 1.8.
    fare := baseFare + (distance * perKm).
