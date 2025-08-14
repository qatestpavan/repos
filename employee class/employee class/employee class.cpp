#include<iostream>
#pragma warning(disable : 4996)
using namespace std;
class employee {
	int employ_id;
	float employ_salary;
	char* employ_name;
public:
	// default constructor loads data members with initial values
	employee()
	{
		employ_id = 0;
		employ_salary = 0.0;
		employ_name = new char;
		*employ_name = '\0';
	}
	// parameterized constructor
	employee(int eid, float esal, const char* ename)
	{
		employ_id = eid;
		employ_salary = esal;
		employ_name = new char[strlen(ename) + 1]; 
		strcpy(employ_name, ename);

	}
	// copy constructor
	employee(const employee& x)
	{
		employ_id = x.employ_id;
		employ_salary = x.employ_salary;
		employ_name = new char[strlen(x.employ_name) + 1];
		strcpy(employ_name, x.employ_name);
		
	}
	//setData function
	void setData(int eid, float esal, const char* ename)
	{
		employ_id = eid;
		employ_salary = esal;
		employ_name = new char[strlen(ename) + 1];
		strcpy(employ_name, ename);
	
	}
	
 // over loaded assignment operator
	employee& operator =(const employee& y)
	{
		employ_id = y.employ_id;
		employ_salary = y.employ_salary;
		if (employ_name != nullptr)
		{
			delete[] employ_name;
			employ_name = nullptr;
		}
		employ_name = new char[strlen(y.employ_name) + 1];
		strcpy(employ_name, y.employ_name);
		return *this;
	}

	~employee()// destructor
	{
		if (employ_name != nullptr)
		{
			delete[] employ_name;

		}
	}
	void show()
	{
		cout << "employ id =" << employ_id << endl;
		cout << "employ salary =" <<employ_salary << endl;
		cout << " employ name =" <<employ_name << endl;
	}
};
void main()
{
	employee e1(1001,47345.78,"kishore");
	employee e2;
	e2.show();
	employee e3 = e1;
	e2.setData(1002, 28745.34, "Ramesh");
	employee e4;
	e4.show();
	e4 = e2;
	e1.show();
	e2.show();
	e3.show();
	e4.show();
	

}

