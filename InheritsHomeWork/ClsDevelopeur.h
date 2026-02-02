#pragma once
#include<iostream>
#include"ClsPerson.h";
#include"ClsEmployee.h";

using namespace std;


class ClsDevelopeur : public ClsEmployee
{
private:
	string _MainProgrammingLanguage;
public:
	ClsDevelopeur(int ID, string FirstName, string LastName, string email, string Phone, string Title, string Department, int Salary, string MainProgrammingLanguage)
		:ClsEmployee(ID, FirstName, LastName, email, Phone, Title, Department, Salary)
	{
		_MainProgrammingLanguage = MainProgrammingLanguage;
	}
	void setMainProgramminglanguage(string MainProgrammingLanguage)
	{
		_MainProgrammingLanguage = MainProgrammingLanguage;
	}
	string sMinProgramminglanguage()
	{
		return _MainProgrammingLanguage;
	}

	void print()
	{


		cout << "\n info Developeur  for ID : " << ID() << endl;

		cout << "_______________________________________________________\n";

		cout << " ID                       : " << ID() << endl;
		cout << " First Name               : " << FirstName() << endl;
		cout << " Last Name                : " << LastName() << endl;
		cout << " Full Name                : " << FullName() << endl;
		cout << " Salary                   : " << Salary() << " $ /month" << endl;
		cout << " Title                    : " << Title() << endl;
		cout << " department               : " << Department() << endl;
		cout << " Email                    : " << email() << endl;
		cout << " phone number             : " << PhoneNumber() << endl;
		cout << "Main Programming language : " << _MainProgrammingLanguage << endl;

		cout << "________________________________________________________\n";
	}

};

