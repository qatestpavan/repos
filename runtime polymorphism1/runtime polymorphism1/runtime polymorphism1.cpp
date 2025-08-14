#include<iostream>
using namespace std;
class sample
{
public:
	virtual void fun()
	{
		cout <<"sample fun" << endl;

	}
	virtual void fun1()
	{
		cout <<"sample fun1" << endl;

	}
	virtual void fun2()
	{
		cout << "sample fun2" << endl;

	}


};
class sample2 :public sample
{
public:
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

};
void main()
{
	sample obj2;
	obj2.fun1();// here sample class fun1 is printed
	sample2 obj3;
	obj3.fun();// here sample 2 class fun is printed
	sample* ptr = new sample2;
	ptr -> fun2();
}