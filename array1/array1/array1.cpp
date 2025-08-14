#include<iostream>
using namespace std;
#include<iostream>
using namespace std;
void main()
{
	int a, b;
	cout << "enter numerator" << endl;
	cin >> a;
	cout << "enter denominator" << endl;
	cin >> b;
	try {
		if (b == 0)
		{
			throw  "division is not possible with zero";
		}
		cout << a / b << endl;
	}
	catch (const char*str)
	{
		cout << str;
	}
	cout << "hii";


}
