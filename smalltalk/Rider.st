Object subclass: #Rider
    instanceVariableNames: 'riderID name requestedRides'
    classVariableNames: ''
    package: 'RideSharing'.

Rider >> initialize
    super initialize.
    requestedRides := OrderedCollection new.

Rider >> riderID: aString
    riderID := aString.

Rider >> name: aString
    name := aString.

Rider >> requestRide: aRide
    requestedRides add: aRide.

Rider >> viewRides
    ^ String streamContents: [:stream |
        stream nextPutAll: 'Rides requested by '; stream nextPutAll: name;
        stream nextPutAll: ' ('; stream nextPutAll: riderID; stream nextPutAll: '):'; stream cr.
        requestedRides do: [:ride |
            stream nextPutAll: '  - '; stream nextPutAll: ride rideDetails; stream cr].
    ].

Rider >> requestedRides
    ^ requestedRides asReadOnly.
