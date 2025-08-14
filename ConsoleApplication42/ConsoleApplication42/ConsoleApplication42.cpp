#include<iostream>
#pragma warning(disable:4996)
using namespace std;
class Bankaccount
{
	char* branch_name;
	char* ifsc_code;
	char* name;
	long int account_number;
	int age;
	double balance;
public:
	Bankaccount()
	{
		branch_name = new char;
		*branch_name = '\0';
		ifsc_code = new char;
		*ifsc_code = '\0';
		name = new char;
		*name = '\0';
		account_number = 0;
		age = 0;
		balance = 0;
		

	}
	Bankaccount(const char* bname,const char* icode,const char* name,int my_age,long int acno,double total_balance)
	{
		branch_name = new char[strlen(bname)+1];
		strcpy(branch_name, bname);
		ifsc_code = new char[strlen(icode) + 1];
		strcpy(ifsc_code, icode);
		this->name = new char[strlen(name) + 1];
		strcpy(this->name, name);
		account_number = acno;
		age = my_age;
		balance = total_balance;


	}
	double deposit()
	{
		double damount;
		cout << "Enter amount you want to deposit:";
		cin >> damount;
		balance += damount;
		return balance;
	}
	double withdrawl()
	{
		double wamount;
		cout << "Enter an amount you want to withdraw ";
		cin >> wamount;
		if (balance >= wamount)
		{
			balance -= wamount;
			return balance;
		}
		else
			cout << "Withdrawl of this amount is not possible due to insufficient funds, try some other amount";
	}
	void display()
	{
		cout << "Account holder name :" << name << endl;
		cout << "Account number :" << account_number << endl;
		cout << "Branch name :" << branch_name << endl;
		cout << "ifsc code :" << ifsc_code << endl;
		cout << "Available balance :" << balance << endl;
		cout << "Account holder age :" << age << endl;
	}
};
int main()
{
	Bankaccount b1("Mnagalagiri", "IOBA0020", "AKSHARA TENTU", 10, 223456677, 4800.45);
	Bankaccount b2;
	b2.display();
	b2 = b1;
	b2.display();
	
	while (1)
	{
		int choice;
		cout << "1)Display account details\n 2) Deposit\n 3) Withdrawl\n 4) Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;
		if (choice == 1)
		{
			cout << "Dispaly account details" << endl;
			b1.display();

		}
		else if (choice == 2)
		{
			cout << "Deposit " << endl;
			int total_balance = b1.deposit();
			cout << "Available balance after deposit " << total_balance << endl;

		}
		else if (choice == 3)
		{
			cout << "Withdrawl " << endl;
			int total_balance = b1.withdrawl();
			cout << "Available balance after withdrawl " << total_balance << endl;

		}
		else
			break;
		
	}
}
