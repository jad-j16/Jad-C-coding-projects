#ifndef WASHER
#define WASHER
#include<string>
using namespace std;

class washer {
private:
	string brand;
	int capacity;
	double price;

public:
	string getBrand();
	void setBrand(string);
	
	int getCapacity();
	void setCapacity(int);
	
	double getPrice();
	void setPrice(double);
	
	washer(string="", int=0, double=0.0);
	
	void print();
	bool empty();
	void reset();
};
#endif
