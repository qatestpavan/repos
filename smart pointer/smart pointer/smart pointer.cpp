#include<iostream>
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
	unique_ptr<base>ptr1 = make_unique<derived>("vamsi", "kishore");// unique smart pointer we can call constructor and destructor
	unique_ptr<base>ptr3 = make_unique<derived>("sss", "yyyy");
	{
		//unique_ptr<base>ptr4 = ptr3;// unique pointer cannot provide copy constructor
		unique_ptr<base>ptr4 = move(ptr3);// move constructor// here ptr3 shows empty
		unique_ptr<base>ptr5;
	}
	//ptr5 = ptr1;// unique pointer will not provide overload assignment operator
ptr3 = move(ptr1);// move overload operator// here ptr1 shows empty
}// with using this pointer after moving from one pointer to another pointer it will not store any address

