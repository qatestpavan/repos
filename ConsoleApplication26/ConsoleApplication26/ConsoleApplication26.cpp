#include<iostream>
#include<thread>
#include<mutex>
using namespace std;
// volatile key word
volatile int x = 1;
void fun3()
{
	while (x == 1)// while(1)-->compiler optimization
	{
		cout << "fun3" << endl;
	}

}
void fun2()
{
	x = 0;
	cout << "fun2" << endl;
}

void main()
{
	thread t1(fun3);
	thread t2(fun2);
	//cout << "main" << endl;
	t1.join();
	t2.join();
}