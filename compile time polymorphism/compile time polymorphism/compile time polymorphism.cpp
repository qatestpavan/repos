#include<iostream>
using namespace std;
# define pi 3.14
class base
{

public:
	int area(int a, int b)
	{
		int rectangle_area = a * b;
		cout << "area of rectangle" << rectangle_area << endl;
		return rectangle_area;
	}
	float area(float b, int h) const
	{
		float triangle_area = 0.5 * (b * h);
		cout << "area of triangle" << triangle_area << endl;
		return triangle_area;
	}
	double area(int r)
	{
		double circle_area = pi * (r * r);
		cout << "area of circle" << circle_area << endl;
		return circle_area;
	}


};
void main()
{
	base obj;
	obj.area(46);
	base obj1;
	obj1.area(28, 46);
	base obj2;
	obj2.area(84.00, 98);
	const base obj4;
	obj4.area(47, 84);// function overloading is possible with  constant function but for constant object it will call constant function where as other function it will call normal function
	
}