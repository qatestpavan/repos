#include<iostream>
using namespace std;
class example
{
 mutable  int x;
public:
	void fun(const example obj)// it represents constant object
	{
		obj.x = 45; //it gives error because we are unable to modify parameter object it is constant object
		this->x = 100;//it does not give any error
		

	}
	void fun1(example obj) const  // it represents constant function
	{
		obj.x = 80; // here it is valid because it is constant function here this values are unable to modified
		this-> x = 45;// here we are unable to modify this member variables thats why we use mutable keyword to modify data members

	}
};
void main()
{
	example obj1, obj2;
	obj1.fun(obj2);
	obj1.fun1(obj2);
	const example obj3;
	obj3.fun1(obj1);
	obj3.fun(obj1);// because obj3 is a constant object.constant objects only calls constant functions,normal object calls both constant and non constant functions

}