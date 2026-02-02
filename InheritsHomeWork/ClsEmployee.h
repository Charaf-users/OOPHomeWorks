#pragma once
#include<iostream>
#include"ClsPerson.h";

using namespace std;


class ClsEmployee :public ClsPerson
{
private:
	string _Title;
	string _Department;
	int _salary;
public:
	ClsEmployee(int ID, string FirstName, string LastName, string email, string Phone, string Title, string Department, int Salary)
		:ClsPerson(ID, FirstName, LastName, email, Phone)
	{
		_Title = Title;
		_Department = Department;
		_salary = Salary;
	}
	void setTitle(string title) {
		_Title = title;

	}
	string Title()
	{
		return _Title;
	}
	void setDepartment(string Department) {
		_Department = Department;
	}
	string Department()
	{
		return _Department;
	}
	void setsalary(int Salary) {
		_salary = Salary;

	}
	int Salary() {
		return _salary;
	}
	void print()
	{


		cout << "\n info D'employee  for ID : " << ID() << endl;

		cout << "_______________________________________________________\n";

		cout << " ID               : " << ID() << endl;
		cout << " First Name       : " << FirstName() << endl;
		cout << " Last Name        : " << LastName() << endl;
		cout << " Full Name        : " << FullName() << endl;
		cout << " Salary           : " << _salary << " $" << endl;
		cout << " Title            : " << _Title << endl;
		cout << " department       : " << _Department << endl;
		cout << " Email            : " << email() << endl;
		cout << " phone number     : " << PhoneNumber() << endl;

		cout << "________________________________________________________\n";
	}
};

