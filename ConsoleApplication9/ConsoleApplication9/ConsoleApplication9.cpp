# include <iostream>
using namespace std;
void main()
{
	int t1 = 0, t2 = 1, t3,  n, count = 4;
	cout << "enter number of terms in series" << endl;
	cin >> n;
	cout << '\t' << t1;
	cout << '\t' << t2;
	t3 = t2 + t1;
	cout << '\t' << t3;
	while (count <= n)
	{
		t1 = t2;
		t2 = t3;
		t3 = t2 + t1;
		cout << '\t' << t3;
		count++;
	}






}



