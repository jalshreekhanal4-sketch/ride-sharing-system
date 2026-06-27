# Ride Sharing System

This repository contains two implementations of a Ride Sharing System that demonstrate object-oriented programming principles in C++ and Smalltalk.

## Structure

- `cpp/` - C++ implementation
- `smalltalk/` - Smalltalk implementation
- `README.md` - repository overview
- `report.docx` - brief APA-style report describing encapsulation, inheritance, and polymorphism in each language

## C++ Implementation

Files:
- `Ride.h` / `Ride.cpp`
- `StandardRide.h` / `StandardRide.cpp`
- `PremiumRide.h` / `PremiumRide.cpp`
- `Driver.h` / `Driver.cpp`
- `Rider.h` / `Rider.cpp`
- `main.cpp`

Build (macOS / Linux):
```
g++ -std=c++17 cpp/*.cpp -o ride_sharing
```
Run:
```
./ride_sharing
```

## Smalltalk Implementation

Files:
- `Ride.st`
- `StandardRide.st`
- `PremiumRide.st`
- `Driver.st`
- `Rider.st`
- `RideSharingApp.st`

Run with GNU Smalltalk:
```
gst smalltalk/RideSharingApp.st
```

## Notes

- C++ uses encapsulation via private members and public accessors.
- Smalltalk uses object message passing and class inheritance.
- Polymorphism is shown by storing `Ride` subclasses in a collection and sending `calculateFare` and `rideDetails` to them.
