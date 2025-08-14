#include<iostream>
#include<thread>
#include<mutex>
using namespace std;
mutex m;// in order to avoid race condition
void fun(string s1)
{
	lock_guard<mutex>lock1(m);// lock guard is used to avoid deadlock condition
	cout << s1 <<endl;
	//unique_lock<mutex>ul1(m); it has more features than  lock guard 

}



void main()
{
	thread t1(fun, "hiiii how are you");
	thread t2(fun, "tentu akshara");
	
	t1.join();
	t2.join();
		
}