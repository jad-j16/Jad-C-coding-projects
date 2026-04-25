#ifndef OVEN
#define OVEN
#include<string>
using namespace std;

class oven {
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
	
	oven(string="", int=0, double=0.0);
	
	void print();
	bool empty();
	void reset();
};
#endif
