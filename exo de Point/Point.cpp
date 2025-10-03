#include "Point.h"
#include <iostream>
using namespace std;
#include <math.h>

Point::Point(float a, float b)
{
	this->x = a;
	this->y = b;
}

float Point::distance(Point p)
{
	
	return (sqrt(pow(p.x - this->x , 2) + pow(p.y - this->y , 2)) )  ;
}

void Point::afficher()
{
	cout << "point(" << this->x << "," << this->y <<")"<< endl;
}
