#include "washer.h"



washer::washer()
{
    brand = "";
    capacity = 0;
    price = 0.0;
}

washer::washer(string _brand, int _capacity, double _price)
{
    if (_brand == "LG" || _brand == "AEG" || _brand == "Bosch" || _brand == "Miele")
        brand = _brand;
    else
        brand = "";

    if (_capacity >= 5 && _capacity <= 8)
        capacity = _capacity;
    else
        capacity = 0;

    if (_price >= 499.90 && _price <= 999.90)
        price = _price;
    else
        price = 0.0;
}

void washer::setBrand(string _brand)
{
    if (_brand == "LG" || _brand == "AEG" || _brand == "Bosch" || _brand == "Miele")
        brand = _brand;
    else
        brand = "";
}

void washer::setCapacity(int _capacity)
{
    if (_capacity >= 5 && _capacity <= 8)
        capacity = _capacity;
    else
        capacity = 0;
}

void washer::setPrice(double _price)
{
    if (_price >= 499.90 && _price <= 999.90)
        price = _price;
    else
        price = 0.0;
}

string washer::getBrand() const
{
    return brand;
}

int washer::getCapacity() const
{
    return capacity;
}

double washer::getPrice() const
{
    return price;
}

void washer::print() const
{
    cout << setw(10) << "washer"
         << setw(10) << brand
         << setw(4) << capacity
         << setw(10) << fixed << setprecision(2) << price
         << endl;
}

bool washer::empty() const
{
    if (brand == "" && capacity == 0 && price == 0.0)
        return true;
    else
        return false;
}

void washer::reset()
{
    brand = "";
    capacity = 0;
    price = 0.0;
}

