#include<iostream>
#pragma warning(disable:4996);
using namespace std;

class base
{
	char* ptr1;
public:
	base(const char* s1)
	{
		ptr1 = new char[strlen(s1) + 1];
		strcpy(ptr1, s1);
	}
	virtual ~base()
	{
		if (ptr1 != nullptr)
		{
			delete[]ptr1;
		}
	}
};
class derived : public base
{
	char* ptr2;
public:
	derived(const char* k1, const char* k2) : base(k1)
	{
		ptr2 = new char[strlen(k2) + 1];
		strcpy(ptr2, k2);
	}
	~derived()
	{
		if (ptr2 != nullptr)
		{
			delete[]ptr2;
		}
	}
};
void main()
{
	//base* ptr1 = new derived("vamsi", "kishore");
	//delete ptr1;// without writing this we can also write smart pointer
	shared_ptr<base>ptr1 = make_shared<derived>("vamsi", "kishore");// unique smart pointer we can call constructor and destructor
	shared_ptr<base>ptr3 = make_shared<derived>("sss", "yyyy");
	{

		shared_ptr<base>ptr4 = ptr3;
		shared_ptr<base>ptr5;
	}
}

