#include <iostream>
#include "point.h"
using namespace std;

int main() {
	point pA;
	point pB(5, -6);
	point pC;
	
	pA.print();
	pB.print();
	pC.print();
	
	cout << pA.quadrant() <<endl;
	cout << pB.quadrant() <<endl;
	cout << pC.quadrant() <<endl;
	
	pC.setX(6);
	pC.setY(pB.getY());
	
	pC.print();
	cout << pC.quadrant() <<endl;
	
	return 0;
}
