| alice bob carol rides |

alice := Rider new.
alice riderID: 'R100'.
alice name: 'Alice'.

bob := Driver new.
bob driverID: 'D101'.
bob name: 'Bob'.
bob rating: 4.9.

carol := Driver new.
carol driverID: 'D102'.
carol name: 'Carol'.
carol rating: 4.8.

rides := OrderedCollection new.
rides add: (StandardRide new.
    rideID: 'S200';
    pickupLocation: 'Airport';
    dropoffLocation: 'Downtown';
    distance: 12.5; yourself).
rides add: (PremiumRide new.
    rideID: 'P201';
    pickupLocation: 'Hotel';
    dropoffLocation: 'Conference Center';
    distance: 8.2; yourself).
rides add: (StandardRide new.
    rideID: 'S202';
    pickupLocation: 'University';
    dropoffLocation: 'Mall';
    distance: 5.6; yourself).
rides add: (PremiumRide new.
    rideID: 'P203';
    pickupLocation: 'Station';
    dropoffLocation: 'Museum';
    distance: 18.3; yourself).

rides do: [:ride |
    ride calculateFare.
    alice requestRide: ride.
    (ride isKindOf: PremiumRide)
        ifTrue: [carol addRide: ride]
        ifFalse: [bob addRide: ride]].

Transcript show: '=== Ride Sharing System Demo ==='; cr; cr.
Transcript show: alice viewRides; cr.
Transcript show: bob driverInfo; cr.
bob assignedRides do: [:ride |
    Transcript show: '  - ', ride rideDetails; cr].
Transcript show: '  Total earnings: $', (bob totalEarnings printString); cr; cr.
Transcript show: carol driverInfo; cr.
carol assignedRides do: [:ride |
    Transcript show: '  - ', ride rideDetails; cr].
Transcript show: '  Total earnings: $', (carol totalEarnings printString); cr.
