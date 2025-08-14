#include<iostream>
using namespace std;
class test // empty class size is 1byte
{
public:
	// vf pointer & vtable is created. vf pointer holds address of vftable.vf table contains address of functions in base class
	 virtual void fun() // whenevr we are using virtual it creates a vf ptr it holds the address of Vtable 
	{
		cout << "test fun" << endl; // pointer size is 4 bytes thats why size of class is 4 bytes
	}

	 virtual void fun1()
	 {
		 cout << "test fun1" << endl;
	 }

};
class test1 :public test // here similarly it aslo creates vf pointer and vt address table
{
public:
	void fun()  // hete vf pointer holds the address of vtable.vtable contains address of functions in derived class
	{
		cout << "test1 fun" << endl;
	}
	void fun1()
	{
		cout << "test1 fun1" << endl;
	}
};
void main()
{
	test1 t1;
	t1.fun();// it shows modified function in test1
	
	   // in case of normal objects we dont have any problem,but while using pointers then problem comes
	test* ptr = new test1;// here a heap memory is allocated for test1 this address is loads with pointer
 ptr->fun1();// here pointer contains address of vtable of derived class then hence it calls fun1 of derived class that is test1 class
}// here both vf ptr and vtable both are created at compile time but it will executed only when constructor calls ,constructor calling will be in run time ,it calls onlt object is created.
// after constructor calling vtable decides which function is execued which is happen in run time thats why it is run time polynorphism