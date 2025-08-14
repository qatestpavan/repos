#include<iostream>
using namespace std;
class example
{
	char* ptr;
public:
	example()
	{
		ptr = new char;
		*ptr = '\0';
	}

		static void fun(example *ptr1)
		{
			
			if (ptr1!= nullptr)
			{
				delete [] ptr1;
			}
		}

	
private:
	~example()
	{
		
		
		
		
	}
	
};

void main()
{


	example* p1 = new example; // here object is created but it will not called destructor.because destructor is in private
	example::fun(p1);
}
