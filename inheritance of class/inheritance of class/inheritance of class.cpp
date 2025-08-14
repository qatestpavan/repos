#include<iostream>
using namespace std;
class parent
{
	int x;
public:
	int y;

	void fun()
	{
		cout << "default constructor";
	}

};
class child : public parent
{
public:
	void fun2()
	{
		cout << x << y;// here x is not accesssible because it access specifier is private,nothing is mentioned by default it is private
	}

};
void main()
{
	parent obj;
	obj.fun();
	obj.fun2();// here fun2 is in child class and object is created for parent class.child is derived class hence base class not access derived class functions
	child obj2;
	obj2.fun();// derived class that is child class can access both derived and base class functions 
	obj2.fun2();
}