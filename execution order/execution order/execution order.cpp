#include<iostream>
using namespace std;
class base
{
public:
	base()
	{
		cout << "default constructor" << endl;
	}
	~base()
	{
		cout << "default destructor" << endl;
	}
};
class derived : public base
{
public:
	derived()
	{
		cout << "derived constructor" << endl;
	}
	~derived()
	{
		cout << "derived desstructor" << endl;
	}

};
void main()      /*here order of execution is first base class destructor then after derived class constructor then after final execution derived class destructor
				 then after default constructor*/
{
	base obj;// in this case derived constructor and destructor are not called beacuse obj is created for base class
	derived obj1;
	cout << "main" << endl; 
}