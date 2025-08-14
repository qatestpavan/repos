#include <iostream>
#include <thread>
#include <mutex>
using namespace std;
mutex m;

void fun(string str)
{
	m.lock();
	lock_guard<mutex>lock1(m);
	cout << "hgghg" << endl;
	//m.unlock();
}
void fun1()
{
	fun("integer");
	cout << "fjfgqejkf" << endl;
}
void fun2()
{
	fun1();
}
void fun3()
{
	fun2();
}

void main()
{
	fun3();
	/*thread t1(fun,"I love");
	thread t2(fun, "my india");
	t1.join();
	t2.join();*/
	// I love my india
	//fun1();
	cout << "dkjgdwkqj" << endl;
}