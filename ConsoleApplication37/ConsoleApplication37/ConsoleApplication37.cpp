#include<iostream>
#include<string.h>

#pragma warning(disable:4996)
using namespace std;
class animal
{
public:
	int length;
	animal()
	{
		length = 0;
	}
};
class dog : public animal
{
public:
	char* bread;
	dog(const char* s1)
	{
		bread = new char[strlen(s1) + 1];
		strcpy(bread, s1);
		cout << bread;

	}

};
void main()
{
	animal obj1;
	dog obj2("jerman shefard");
}