#ifndef FLIGHT_H
#define FLIGHT_H
#include <string>
#include <iostream>

// Soe Kaythi
class Flight {
private:
    std::string airline;
    int time;
public:
    Flight();
    Flight(std::string airlineName, int departureTime);
    std::string getAirline() const;
    int getTime() const;
    void setAirline(std::string airlineName);
    void setTime(int departureTime);
    void print() const;
};
// Shemar Harris
bool equivalent(const Flight &o1, const Flight &o2);
bool compare(const Flight &o1, const Flight &o2, bool comparator);


#endif
