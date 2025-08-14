
#include <iostream>
using namespace std;


class A
{
public:
	void fun()
	{
		cout << "fun" << endl;
	}



};
class B :virtual public A//fun fun1
{
public:
	void fun1()
	{
		cout << "fun1" << endl;
	}
};
class C :virtual public A//fun,fun2
{
public:
	void fun2()
	{
		cout << "fun2" << endl;
	}
};
class D : public C, public B//fun,fun1,fun,fun2
{
	void fun3()
	{
		cout << "fun3" << endl;
	}
};
void main()
{
	D d1;
	d1.fun();
}