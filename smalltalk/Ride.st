Object subclass: #Ride
    instanceVariableNames: 'rideID pickupLocation dropoffLocation distance fare'
    classVariableNames: ''
    package: 'RideSharing'.

Ride >> initialize
    super initialize.
    fare := 0.0.

Ride >> rideID: aString
    rideID := aString.

Ride >> pickupLocation: aString
    pickupLocation := aString.

Ride >> dropoffLocation: aString
    dropoffLocation := aString.

Ride >> distance: aNumber
    distance := aNumber.

Ride >> fare
    ^ fare.

Ride >> calculateFare
    self subclassResponsibility.

Ride >> rideDetails
    ^ 'Ride ID: ', rideID, ' | Type: ', self class name,
      ' | From: ', pickupLocation,
      ' | To: ', dropoffLocation,
      ' | Distance: ', distance printString,
      ' km | Fare: $', fare printString.
