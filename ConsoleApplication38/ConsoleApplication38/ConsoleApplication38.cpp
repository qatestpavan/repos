#include<iostream>
#include<string.h>
#pragma warning(disable:4996)
using namespace std;
class kishore
{
public:
	int age;
	double size;
	void fun(int m,  double n)
	{
		age = m;
		size = n;
		

	}
};
class b : public kishore
{
public:
	char* name;
	b(const char* s1)
	{
		name = new char[strlen(s1) + 1];
		strcpy(name, s1);
		cout << name << endl;
	}

};
void main()
{
	b obj("how are you");
	obj.fun(38, 67.8967);
	cout << obj.age << "and" << obj.size;
}