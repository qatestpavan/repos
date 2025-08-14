#include<iostream>
using namespace std;
class sample
{
public:
	sample()
	{

	}
	sample(int a,int b)
	{
		cout << "Base class constructor" << endl;
	}
	
	void fun(char* p1, char* ptr2)
	{
		//
	}
	template <typename t1, typename t2>
	void fun (t1 a, t2 b)
	{
		int  x = a + b;
		cout << x << endl;

	}
	void fun1()
	{
		cout << "sample fun1" << endl;

	}
	void fun2()
	{
		cout << "sample fun2" << endl;
	}
	 ~sample()
	{
		cout << "Base class Destructor" << endl;
	}
	
};
class sample2 :public sample
{
public:
	sample2()
	{
		cout << "Derived class constructor" << endl;
	}
	void fun()
	{
		cout << "sample2 fun" << endl;

	}
	void fun1()
	{
		cout << "sample2 fun1" << endl;

	}
	void fun2()
	{
		cout << "sample2 fun2" << endl;
	}
	void fun3()
	{
		cout << "sample fun3" << endl;
	}

	~sample2()
	{
		cout << "Derived class Destructor" << endl;
	}

};
void main()
{
	/*unique_ptr <sample>ptr = make_unique<sample2>();
	shared_ptr<sample>ptr = make_shared<sample2>();*/
	/*shared_ptr<
	shared_ptr<sample*/
		// sample *ptr = new sample2;>
	 // A*ptr = new B
	//sample2 obj;
	sample a1;
	a1.fun(12, 30);
	sample a2;
	a2.fun(134.567, 145.678);




}

// unique pointer----> copy constructor,overload assignment operator delete,move constructor--> class (class && obj)
// shared pointer
// weak pointer
