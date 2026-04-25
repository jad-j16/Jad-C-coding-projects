#include "oven.h"


oven::oven()
{
    brand = "";
    capacity = 0;
    price = 0.0;
}

oven::oven(string _brand, int _capacity, double _price)
{
    if (_brand == "LG" || _brand == "AEG" || _brand == "Bosch" || _brand == "Miele")
        brand = _brand;
    else
        brand = "";

    if (_capacity >= 59 && _capacity <= 75)
        capacity = _capacity;
    else
        capacity = 0;

    if (_price >= 299.60 && _price <= 699.60)
        price = _price;
    else
        price = 0.0;
}

void oven::setBrand(string _brand)
{
    if (_brand == "LG" || _brand == "AEG" || _brand == "Bosch" || _brand == "Miele")
        brand = _brand;
    else
        brand = "";
}

void oven::setCapacity(int _capacity)
{
    if (_capacity >= 59 && _capacity <= 75)
        capacity = _capacity;
    else
        capacity = 0;
}

void oven::setPrice(double _price)
{
    if (_price >= 299.60 && _price <= 699.60)
        price = _price;
    else
        price = 0.0;
}

string oven::getBrand() const
{
    return brand;
}

int oven::getCapacity() const
{
    return capacity;
}

double oven::getPrice() const
{
    return price;
}

void oven::print() const
{
    cout << setw(10) << "oven"
         << setw(10) << brand
         << setw(4) << capacity
         << setw(10) << fixed << setprecision(2) << price
         << endl;
}

bool oven::empty() const
{
    if (brand == "" && capacity == 0 && price == 0.0)
        return true;
    else
        return false;
}

void oven::reset()
{
    brand = "";
    capacity = 0;
    price = 0.0;
}

