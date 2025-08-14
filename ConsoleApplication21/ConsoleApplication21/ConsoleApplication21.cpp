#include<iostream>
#include <thread>
using namespace std;

void fun()
{
	cout << "fun1" << endl;
}
void main()
{
	thread t1(fun);
	t1.join();
}