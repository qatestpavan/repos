#include<iostream>
using namespace std;
void add(int x,int y)
{
	cout << "sum is " << x + y << endl;
}
void sub(int x, int y)
{
	cout << "subtraction is " << x - y << endl;
}
void mul(int x, int y)
{
	cout << "multiplication is " << x * y << endl;
}
void division(int x, int y)
{
	try {
		if (y == 0)
		{
			throw 004;
		}
		cout << "division is " << x / y << endl;
	}
	catch (int z)
	{
		cout << z;

	}
		
	
}
void square(int x)
{
	cout << "square is " << x * x << endl;
}

void main()
{
	 
	add(100, 50);
	sub(500, 89);
	mul(6789, 8976);
	division(48, 6);
	square(25);
	cout << "hello world";
	
}