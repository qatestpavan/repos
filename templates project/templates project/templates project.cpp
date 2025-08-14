#include<iostream>
using namespace std;
template<class T1,class T2>
class Test
{
	T1 a;
	T2 b;
public:
	Test(T1 x, T2 y)
	{
		a = x;
		b = y;
	}
	void display()
	{
		cout << a<<"   " << b << endl;
	}
};
int main()
{
	Test<int, float>test1(5678, 657.89);
	test1.display();
	Test<int, char>test2(345, 'T');
	test2.display();
	Test<int, string>test3(36, "AKSHARA");
	test3.display();
	return 0;
}
