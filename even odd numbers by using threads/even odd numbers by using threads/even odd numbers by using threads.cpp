#include<iostream>
#include<thread>
#include<mutex>
#include<condition_variable>
using namespace std;
int n, i;
mutex m1;
condition_variable c1;
void printOdd()
{
	for (i = 1; i < n;i++)
	{
		unique_lock<mutex>ul1(m1);
		c1.wait(ul1, []() {return (i % 2 != 0); });
		cout << i << " ";
		c1.notify_all();
	}
}

	void printEven()
	{
		for (i = 1; i< n;i++)
		{
			unique_lock<mutex>ul1(m1);
			c1.wait(ul1, [](){return (i % 2 == 0); });
			cout << i << " ";
			c1.notify_all();
		}


}
	void main()
	{
		cout << "enter any number" << endl;
		cin >> n;
		thread t1(printOdd);
		thread t2(printEven);
		t1.join();
		t2.join();
	}