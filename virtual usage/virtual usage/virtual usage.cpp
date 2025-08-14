#include<iostream>
using namespace std;
class A    // fun only available
{
public:

	void fun()
	{
		cout << "fun" << endl;
	}
};
class B :virtual public A  // fun and fun1 is available
{
public:

	void fun1()
	{
		cout << "fun1" << endl;
	}
};
class C : virtual public A  // fun and fun2 available
{
public:

	void fun2()
	{
		cout << "fun2" << endl;
	}
};
class D : public B, public C // fun,fun1,fun2,fun3,fun are available
{
public:
	void fun3()
	{
		cout << "fun3" << endl;
	}
};
void main()
{
	D obj1;
	obj1.fun3();
	obj1.fun2();
	obj1.fun1();
	obj1.fun();/*it gives error because it has two fun functions one come from class Band the other come from Class C so complier do not have clarity about which function to be called.inorder to avoid this we use virtual key word*/


}
