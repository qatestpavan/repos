#include<iostream>
using namespace std;
class text
{
private:	
	int x;
	double z;
	void fun(int m, double n)
	{
		x = m;
		z = n;
	}
	// inside the class it is accessible
//public:
	/*friend class text1;
	friend void fun();
	friend void fun2();*/
	
	//friend void fun2(); // friend returntype methodname
	friend class text1;
	//friend void fun();
};
void fun2()
{
	text obj2;
	obj2.fun(20,30.67);
	obj2.x = 50;

}
//          public             protected           private

// public   public             protected           private
// private  private			   private			   private
// protectd protected		   protected		   private

class text1 : public text
{
public:
	void fun3()
	{
		text obj;
		obj.x = 30;
		obj.z = 89.8877;
		obj.fun(30, 40);

	}
 };
// global functions
void fun()
{
	text obj1;
	obj1.x = 55;// it gives error because it does not have access to x then we provide friend function inside class
 }
void main()
{
	text obj;
	obj.x
	
}

