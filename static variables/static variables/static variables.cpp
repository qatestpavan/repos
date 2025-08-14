#include<iostream>
using namespace std;
class test
{
	int x;
	static int y;
public:
	void static fun()
	{
		// we can access non static variables in static function
		y = 500;
	}
	void fun2()
	{
		x = x + 500;
		y = y + 200;// static varaibles are accessible for static and non static functions
	}
};
int test::y = 0;//static variables must be initialized outside the class
void main()
{
  test::x = 100;// non static variables cannot access without creating object
	 int test::y = 800;// class variable
	 test fun(); //static level function

}