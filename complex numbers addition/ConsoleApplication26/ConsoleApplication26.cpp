#include<iostream>
using namespace std;
class complex
{
public:
	int real;
	int imaginary;
	complex()
	{
		real = 0;
		imaginary = 0;
	}
	complex(int a, int b)
	{
		real = a;
		imaginary = b;
	}
	complex addcomplex(complex c1, complex c2)
	{
		complex result;
		result.real = c1.real + c2.real;
		result.imaginary = c1.imaginary + c2.imaginary;
		return result;
	}
};
void main()
{
	complex A(30, 40);
	complex B(50, 60);
	complex C;
	C =C.addcomplex(A, B);
	cout << " C:" << C.real << "+i " << C.imaginary;

}
