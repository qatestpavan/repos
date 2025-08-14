#include<iostream>
using namespace std;
class A
{
public:
	int age;
	void sample()
	{
		average();
	}
private:
	double salary;
	void average()
	{
		// staements
	}
};
// inheritance
class B :public A
{
public:
	void statement()
	{
      // staements
	}
};
// with parametrs with return type
// int add(int a,int b)
// without parameters without return type
// without parameters with return type
// with parametrs without return type

// datatype varaiablename;
//int Abc;
//int abc;
//
//int;
//float;
//double;
//char;
//int a;
// pointer -- which stores the address of another varible(a)
void main()
{
	
	A student;
	student.sample();
	B b1;
	b1.average();
	b1.statement();
	b1.age;
	student.statement();

}
