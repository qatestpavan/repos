// Abstract Class - a class at least contains one pure virtual function

#include<iostream>
using namespace std;
class A
{
	 int x;
public:
	A()
	{
		cout << "Base Constructor" << endl;
	}
	virtual void fun() = 0// pure virtual function
	{
		cout << "pure virtual fun" << endl;
	}
	auto fun2()
	{
		int result = 30 + 40;
		return result;
	}
  virtual ~A()
 {
	 cout << "Base Destructor" << endl;
 }
};

class B :  public A // fun,fun1
{
public:
	B()
	{
		cout << "Derived Constructor" << endl;
	}
  void fun()
	{
		cout << " Derived fun" << endl;
	}
  ~B()
  {
	  cout << "Derived Destructor" << endl;
  }
};

void main()
{
	A* ptr = new B;
	// smart pointers 
}