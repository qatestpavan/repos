#include<iostream>
using namespace std;
#pragma warning(disable:4996)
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
template<class T>
class smartptr
{
	T* k;
public:
	smartptr(T*s) :k(s)
	{

	}
	~smartptr()
	{
		if (k != nullptr)
		{
			delete[]k;
		}
	}
};
void main()
{
	//base* ptr1 = new derived("vamsi", "kishore");
	//delete ptr1;// without writing this we can also write smart pointer
	//unique_ptr<base>ptr1 = make_unique<derived>("vamsi", "kishore");// unique smart pointer we can call constructor and destructor

	smartptr<base>ptr8(new derived("kishore", "siva"));// our own smart pointer
}

