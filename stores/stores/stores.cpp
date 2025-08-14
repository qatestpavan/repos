#include<iostream>
using namespace std;
class technicalstore
{
	int vhf_handsets;
	int vhf_basesets;
	int repeaters;
	int uhf_handsets;
	int uhf_basesets;
public:
	technicalstore()
	{
		 vhf_handsets = 0;
		 vhf_basesets = 0;
		 repeaters = 0;
		 uhf_handsets= 0;
		 uhf_basesets = 0;

	}
	void setvalues(int a, int b, int c = 0, int d = 0, int e = 0)
	{
		vhf_handsets = a;
		vhf_basesets = b;
		repeaters = c;
		uhf_handsets = d;
		uhf_basesets = e;

	}
	void receipts()
	{
		string dname;
		cout << "Enter the district name from which sets received:";
		cin >> dname;
		int vh, vb, vr, uh, ub;
		cout << "The no of VHF H/H sets received : ";
		cin >> vh;
		int total_vhf_handsets = vhf_handsets + vh;
		cout << "The no of VHF base sets received : ";
		cin >> vb;
		int total_vhf_basesets = vhf_basesets + vb;
		cout << "The no of VHF Repeaters sets received : ";
		cin >> vr;
		int total_vhf_repeaters = repeaters + vr;
		cout << "The no of UHF H/H sets received : ";
		cin >> uh;
		int total_uhf_handsets = uhf_handsets + uh;
		cout << "The no of UHF Base sets received : ";
		cin >> ub;
		int total_uhf_basesets = uhf_basesets + ub;
		cout << "Now total no of VHF H/H Sets : " << total_vhf_handsets << endl;
		cout << "Now total no of VHF base Sets : " << total_vhf_basesets << endl;
		cout << "Now total no of VHF Repeaters : " << total_vhf_repeaters << endl;
		cout << "Now total no of UHF H/H Sets : " << total_uhf_handsets << endl;
		cout << "Now total no of UHF base Sets : " << total_uhf_basesets << endl;
	}
	void issues()
	{
		string dname;
		cout << "Enter the district name to which sets issued:";
		cin >> dname;
		int vh, vb, vr, uh, ub;
		cout << "The no of VHF H/H sets issued : ";
		cin >> vh;
		if (vhf_handsets > vh)
		{
			int total_vhf_handsets = vhf_handsets - vh;
			cout << "Now total no of VHF H/H Sets : " << total_vhf_handsets << endl;
		}
		else
			cout << "The required quantity is not available in store" << endl;
		cout << "The no of VHF base sets issued : ";
		cin >> vb;
		if (vhf_basesets > vh)
		{
			int total_vhf_basesets = vhf_basesets - vb;
			cout << "Now total no of VHF base Sets : " << total_vhf_basesets << endl;
		}

		else
			cout << "The required quantity is not available in store" << endl;
		cout << "The no of VHF Repeaters sets issued : ";
		cin >> vr;
		if (repeaters > vr)
		{
			int total_vhf_repeaters = repeaters - vr;
			cout << "Now total no of VHF Repeaters : " << repeaters << endl;

		}
		else
			cout << "The required quantity is not available in store" << endl;
		cout << "The no of UHF H/H sets issued : ";
		cin >> uh;
		if (uhf_handsets > uh)
		{
			int total_uhf_handsets = uhf_handsets - uh;
			cout << "Now total no of UHF H/H Sets : " << total_uhf_handsets << endl;

		}
		else
			cout << "The required quantity is not available in store" << endl;

		cout << "The no of UHF Base sets issued : ";
		cin >> ub;
		if (uhf_basesets > ub)
		{
			int total_uhf_basesets = uhf_basesets - ub;
			cout << "Now total no of UHF base Sets : " << total_uhf_basesets << endl;
		}
		else
			cout << "The required quantity is not available in store" << endl;

		
	}
	void display()
	{
		cout << "available VHF H/H SETS IN STORE :" << vhf_handsets << endl;
		cout << "available VHF base SETS IN STORE :" << vhf_basesets << endl;
		cout << "available VHF repeaters IN STORE :" << repeaters << endl;
		cout << "available UHF H/H SETS IN STORE :" << uhf_handsets << endl;
		cout << "available UHF H/H SETS IN STORE :" << uhf_handsets << endl;
	}

};
int main()
{
	technicalstore t1;
	while (1)
	{
		int option;
		cout << "Enter any option 1) current stock\n 2) Issues\n 3)Receipts\n 4)Exit\n" << endl;
		cin >> option;
		if (option == 2)
		{
			cout << "Isseus" << endl;
			t1.issues();
		}
		else if (option == 3)
		{
			cout << "Receipts" << endl;
			t1.receipts();
		}
		else if (option == 1)
		{
			t1.setvalues(864, 337, 37, 198, 30);
			t1.display();

		}
		else
			break;

	}
	
}