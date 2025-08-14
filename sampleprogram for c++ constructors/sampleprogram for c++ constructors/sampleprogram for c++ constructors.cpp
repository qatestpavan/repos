#include<iostream>
#pragma warning(disable : 4996)
using namespace std;
class sample {
	int x;
	float y;
	char* name;
public:
	// default constructor loads data members with initial values
	sample()
	{
		int x = 0;
		float y = 0.0;
		name = new char;// new is used to assign heap memory (char*)malloc(sizeof(char) in c language
		*name = '\0';
	}
	// parameterized constructor
	sample(int a, float b, const char* s1)
	{
		x = a;
		y = b;
		name = new char[strlen(s1) + 1];// here actually strlen calculates length of string but it can not provide memory for null character then it is not a string.thats why 1 is placed to provide memory for null character
		strcpy(name, s1);

	}
	// copy constructor
	sample(const sample& c1)// sample &c1 = any other object already existed
	{
		x = c1.x;
		y = c1.y;
		name = new char[strlen(c1.name) + 1];
		strcpy(name, c1.name);
		// it is call by reference in this case fromer values are changed hence inorder to avoid this const is used to avoid modify of values
	}
	// it means already object has memory thats why use reference variable to avoid memory problems and also continuously calling function problems
 // over loaded assignment operator
	sample& operator =(const sample& c1)
	{
		x = c1.x;
		y = c1.y;
		if (name != nullptr)
		{
			delete[] name;
			name = nullptr;
		}
		name = new char[strlen(c1.name) + 1];
		strcpy(name, c1.name);
		return *this;// here sample is data type .only this provides address thats why we use *this
	}    // sample&c2 = obj which is already existed*/

	~sample()// destructor
	{
		if (name != nullptr)
		{
			delete[] name;// delete is used to delete only index of string but the remaining memory was not deleted thats why we use delete[]

		}
	}
	void show() 
	{
		cout << "value of x =" << x<<endl;
		cout << "value of y =" << y<<endl;
		cout << "name =" << name << endl;
	}
};
void main()
{
	sample obj1;
	obj1.show();
	sample obj2(45, 87.9, "akshara");
	obj2.show();
	sample obj3(obj2);
	obj3.show();
	sample obj4(87, 999.99, "kumar");
	obj4.show();
	obj4 = obj3;
	obj4.show();

}

