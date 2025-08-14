#include<iostream>
using namespace std;
	class base
{
public:
	void fun(int a, int b)
	{
		cout << "sum =" << a + b << endl;
	}
};
class derived : public base

{
public:
	void fun(int x, int y,int z)
	{
		cout << "sum=" << x + y+z << endl;
}
};
void main()
{
	base obj1;
	obj1.fun(20, 30);
	obj1.fun(45, 56, 76);// base class do not have this type of function
	derived obj2;
	obj2.fun(40, 50);// this object is created in derived classs so it access derived class function that means it overrides the base class functiin with derived class function
	obj2.fun(50, 60, 70);// this is valid base class function override with derived class function
}


