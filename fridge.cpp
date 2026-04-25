#include "fridge.h"																																																																																																																																																								#include "fridge.h"



fridge::fridge()
{
    brand = "";
    capacity = 0;
    price = 0.0;
}

fridge::fridge(string _brand, int _capacity, double _price)
{
    if (_brand == "LG" || _brand == "AEG" || _brand == "Bosch" || _brand == "Miele")
        brand = _brand;
    else
        brand = "";

    if (_capacity >= 190 && _capacity <= 620)
        capacity = _capacity;
    else
        capacity = 0;

    if (_price >= 99.30 && _price <= 1099.30)
        price = _price;
    else
        price = 0.0;
}

void fridge::setBrand(string _brand)
{
    if (_brand == "LG" || _brand == "AEG" || _brand == "Bosch" || _brand == "Miele")
        brand = _brand;
    else
        brand = "";
}

void fridge::setCapacity(int _capacity)
{
    if (_capacity >= 190 && _capacity <= 620)
        capacity = _capacity;
    else
        capacity = 0;
}

void fridge::setPrice(double _price)
{
    if (_price >= 99.30 && _price <= 1099.30)
        price = _price;
    else
        price = 0.0;
}

string fridge::getBrand() const
{
    return brand;
}

int fridge::getCapacity() const
{
    return capacity;
}

double fridge::getPrice() const
{
    return price;
}

void fridge::print() const
{
    cout << setw(10) << "fridge"
         << setw(10) << brand
         << setw(4) << capacity
         << setw(10) << fixed << setprecision(2) << price
         << endl;
}

bool fridge::empty() const
{
    if (brand == "" && capacity == 0 && price == 0.0)
        return true;
    else
        return false;
}

void fridge::reset()
{
    brand = "";
    capacity = 0;
    price = 0.0;
}
																																												111	++#include"fridge.h"

//to be completed by the student

fridge::fridge(string _brand, int _capacity, double _price)
{
	//to be completed
}
