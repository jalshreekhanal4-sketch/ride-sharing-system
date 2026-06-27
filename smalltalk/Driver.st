Object subclass: #Driver
    instanceVariableNames: 'driverID name rating assignedRides'
    classVariableNames: ''
    package: 'RideSharing'.

Driver >> initialize
    super initialize.
    assignedRides := OrderedCollection new.

Driver >> driverID: aString
    driverID := aString.

Driver >> name: aString
    name := aString.

Driver >> rating: aNumber
    rating := aNumber.

Driver >> addRide: aRide
    assignedRides add: aRide.

Driver >> totalEarnings
    ^ assignedRides inject: 0.0 into: [:sum :ride | sum + ride fare].

Driver >> driverInfo
    ^ 'Driver ', name, ' (', driverID, ') | Rating: ', rating printString,
      ' | Completed rides: ', assignedRides size printString.

Driver >> assignedRides
    ^ assignedRides asReadOnly.
