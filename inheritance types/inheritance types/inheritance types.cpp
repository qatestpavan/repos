#include<iostream>
using namespace std;
class base
{

	int x;
public:
	int y;
	base(int m,int n) : x(m),y(n)
	{
		cout << "x value" << x << endl;
	}

};
class derived : private base
{
public:
	derived (int k, int l) : base (k,l) // this is the way of sending values to base class from derived class

	{
		cout << "y value" << l << endl << "x value" << k;
		//x = 50;// here x is in accesiible because x is private
	}
};
void main()
{
	base obj1(100, 50);


}