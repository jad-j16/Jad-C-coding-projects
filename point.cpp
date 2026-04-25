#include "point.h"
#include <iostream>
using namespace std;
point::point() {
	x= 1;
	y= 1;
}
point::point(int xVal, int yVal){
	if(xVal != 0){
		x = xVal;
	}else {
		x= 1;
	}
	if(yVal != 0){
		y= yVal;
	}else{
		y= 1;
	}
	int point::getX() {
		return x;
	}
	int point::getY() {
		return y;
	}
	void point::setX(int xVal) {
		if(xVal != 0){
			x= xVal;
		}
	}
	
	void point::setY(int yVal) {
			if(yVal != 0){
				y= yVal;
			}
		}
		void point::print() {
			cout << "(" << x << "," << y << ")" <<endl;
		}
		string point::quadrant() {
			if(x> 0 && y> 0){
				return Q1;
			}
			if(x< 0 && y> 0){
				return Q2;
			}
			if(x< 0 && y< 0){
				return Q3;
			}
			if(x> 0 && y< 0){
				return Q4;
			}
			return "On Axis";
		}
}
