#include <cassert>
#include <iostream>
#include "flight.h"

// Soe Kaythi
Flight::Flight() {
    airline = "noname";
    time = 0;
}
Flight::Flight(std::string airlineName, int departureTime) {
    airline = airlineName;
    time = departureTime;
}
std::string Flight::getAirline() const {
    return airline;
}
int Flight::getTime() const {
    return time;
}
void Flight::setAirline(std::string airlineName) {
    airline = airlineName;
}
void Flight::setTime(int departureTime) {
    assert(departureTime >= 0 && departureTime <= 23);
    time = departureTime;
}
void Flight::print() const {
    std::cout << "Airline: " << airline << ", Time: " << time << std::endl;
}
// Shemar Harris
bool equivalent(const Flight &o1, const Flight &o2) {
    return (o1.getAirline() == o2.getAirline()) && (o1.getTime() == o2.getTime());
}
bool compare(const Flight &o1, const Flight &o2, bool comparator) {
    if (comparator) {
        return o1.getTime() <= o2.getTime();
    } else {
        return o1.getTime() > o2.getTime();
    }
}