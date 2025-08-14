#include<iostream>
using namespace std;
class cons
{
	const int x;
	float& y;
public:
	//default & parameter constructor
 cons(int m = 0, float n = 0) : x(m),y(n)
	{
		
	}
};
void main()
{
	int x = 100;
	int& y = x;// for constant and reference variables we are initialize this variables out side the class

}