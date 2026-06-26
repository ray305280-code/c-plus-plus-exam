#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;
};

class Car : public Vehicle
{
public:
    void startEngine()
    {
        cout << "Car engine started." << endl;
    }

    void drive()
    {
        cout << "Car is driving." << endl;
    }
};

class Bike : public Vehicle
{
public:
    void startEngine()
    {
        cout << "Bike engine started." << endl;
    }

    void drive()
    {
        cout << "Bike is driving." << endl;
    }
};

int main()
{
    Car car;
    Bike bike;

    Vehicle* v[2];

    v[0] = &car;
    v[1] = &bike;

    for(int i = 0; i < 2; i++)
    {
        v[i]->startEngine();
        v[i]->drive();
        cout << endl;
    }
}

/*output
Car engine started.
Car is driving.

Bike engine started.
Bike is driving.
*/