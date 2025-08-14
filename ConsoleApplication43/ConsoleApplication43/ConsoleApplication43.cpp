#include<iostream>
using namespace std;
class rectangle
{
public:
	int length;
	int breadth;

	rectangle()
	{
		length = 0;
		breadth = 0;
	}
	rectangle(int length, int breadth)
	{
		this->length = length;
		this->breadth = breadth;
	}
	virtual void area()
	{
		int area = length * breadth;
		cout << "area of rectangle :" << area << endl;
		//return area;
	}
	virtual void perimeter()
	{
		cout << "perimeter of triangle:" << 2 * (length + breadth) << endl;
		//return 2 * (length + breadth);
	}
};
class triangle :public rectangle
{
public:
	float height;
	triangle()
	{
		height = 0;
	}
	triangle(int x)
	{
		height = x;
	}
	void area(int m)
	{
		breadth = m;
		double area = (breadth * height)/2;
		cout << "area of trinagle :" << area;
	}
};
class square :public rectangle
{
public:
	square(int a)
	{
		length = a;
	}
	void area()
	{
		double area =  length*length;
		cout << "area of square" << area << endl;
	}
	void perimeter()
	{
		double perimeter = 4 * length;
		cout << "Perimeter of square " << perimeter << endl;
	}
};
int main()
{
	rectangle* p1 = new square(10);
	p1->area();
	p1->perimeter();
	delete p1;
	

}