#ifndef POINT_H
#define POINT_H

#include <string>
using namespace std;
class point{
	private:
		int x;
		int y;
		
		public:
			point();
			point(int xVal, int yVal);
			int getX();
			int getY();
			void setX(int xVal);
			void setY(int yVal);
			void print();
			string quadrant();
			
};
#endif
