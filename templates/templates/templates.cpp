#include<iostream>
using namespace std;

template <class T>
template<typename t1,typename t2>
auto add(t1 x, t2 y)
{
	
	cout << x + y << endl;
	return x + y;
}
auto add(double x, double y)
{
	
	cout << x + y << endl;
	return x + y;
}

void main()
{
	add(10, 20);
	add(20.5, 30.8);
	add(10.5, 18);
	uinque_ptr<
	
}