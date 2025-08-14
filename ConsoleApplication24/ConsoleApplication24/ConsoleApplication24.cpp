#include<iostream>
using namespace std;
#pragma warning(disable:4996)
class sample
{
public:
	int num;
	sample(int x)
	{
		num = x;
		cout << num << endl;

	}
	int operator+(int y)
	{
		int result = num + y;
		return result;
	}
};
void main()
{
	sample obj(10);
	int sum = obj + 2000;
	cout << sum;
}