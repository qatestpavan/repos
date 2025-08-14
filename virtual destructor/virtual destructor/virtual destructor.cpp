#include<iostream>
#pragma warning(disable:4996)
using namespace std;
class ABC
{
	char* firstname;
public:
	ABC(const char* str)
	{
		firstname = new char[strlen(str) + 1];
		strcpy(firstname, str);
		cout << "first name\n" << firstname << endl;
	}
	~ABC()
	{
		if (firstname == nullptr)
		{
			delete[] firstname;

		}
	}

};
class xyz : public ABC
{
	char* lastname;
public:
	xyz(const char* str1, const char* str2) : ABC(str1)

	{
		lastname = new char[strlen(str2) + 1];
		strcpy(lastname, str2);
		cout << "last name\n" << lastname << endl;
	}
	virtual ~ xyz()
	{
		if (lastname == nullptr)
		{
			delete[] lastname;

		}
	}


};
void main()
{
	ABC* ptr = new xyz("kishore", "kumar");
	delete ptr;//here some memory leak is there because after completion it directly calls base class destructor because it is a base pointer
	          // inorder to avoid this problem base class destructor must be virtual then first all derived class destructor are called before base class destructor calling
	
}