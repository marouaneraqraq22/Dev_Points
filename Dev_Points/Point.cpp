#include<iostream>
#include "Point.h"
#include <math.h>


using namespace std;

 Point::Point(float ab, float ord)
{
	this->x = ab;
	this->y = ord;
}

float Point::distance(Point p1)
{
	
	return sqrt(pow(((this->x)-p1.x),2)+pow(((this->y) - p1.y),2));
}

void Point::afficher()
{
	cout << "(" << this->x << "," << this->y << ")" << endl;
}
