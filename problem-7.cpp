#include <bits/stdc++.h>
using namespace std;
class Vehicle
{
public:
    virtual double calculateRent() const = 0;
    virtual ~Vehicle() {}
};

class Car : public Vehicle
{
private:
    int days;
    double ratePerDay;
public:
    Car(int d, double rate) : days(d), ratePerDay(rate) {}

    double calculateRent() const override
    {
        return days * ratePerDay;
    }
};

class Motorcycle : public Vehicle
{
private:
    int days;
    double ratePerDay;
public:
    Motorcycle(int d, double rate) : days(d), ratePerDay(rate) {}

    double calculateRent() const override
    {
        double total = days * ratePerDay;
        if (days >= 2) total *= 0.8;
        return total;
    }
};
int main()
{
    Vehicle* vPtr;
    Car car(2, 5500.0);
    Motorcycle bike(2, 1200.0);
    vPtr = &car;
    cout << "Car Rental Cost: " << vPtr->calculateRent() << endl;
    vPtr = &bike;
    cout << "Motorcycle Rental Cost: " << vPtr->calculateRent() << endl;
    return 0;
}
