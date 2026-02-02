#include<iostream>

using namespace std;

class ClsEmployee
{

private:

	int _ID;
	string _FirstName;
	string _LastName;
	string _email;
	string _Phone;
	int _Salary;
	string _department;
	string _title;

public:

	ClsEmployee(int ID, string FirstName, string LastName, string email, string Phone,int Salary,string Title,string Department)
	{

		_ID = ID;
		_FirstName = FirstName;
		_LastName = LastName;
		_email = email;
		_Phone = Phone;
		_Salary = Salary;
		_title = Title;
		_department = Department;

	}

	int ID()
	{

		return _ID;

	}
	void setFirstName(string FirstName)
	{

		_FirstName = FirstName;
	}
	string FirstName()
	{

		return _FirstName;
	}
	void setLastName(string LastName)
	{

		_LastName = LastName;
	}
	string LastName()
	{

		return _LastName;
	}
	string FullName()
	{

		return _FirstName + " " + _LastName;
	}
	void setEmail(string email)
	{

		_email = email;
	}
	string email()
	{

		return _email;
	}
	void setPhoneNumber(string phone)
	{

		_Phone = phone;
	}
	string PhoneNumber()
	{

		return _Phone;
	}
	void setSalary(int Salary)
	{
		_Salary = Salary;

	}
	int Salary()
	{
		return _Salary;

	}
	void setTitle(string Title)
	{
		_title = Title;
	}
	string Title()
	{
		return _title;

	}
	void setDepartment(string Department)
	{
		_department = Department;
	}
	string Department()
	{
		return _department;
	}
	void print()
	{

		cout << "\n info D'employee  for ID : " <<_ID<< endl;

		cout << "______________________________________\n";

		cout << " ID               : " << _ID << endl;
		cout << " First Name       : " << _FirstName << endl;
		cout << " Last Name        : " << _LastName << endl;
		cout << " Full Name        : " << FullName() << endl;
		cout << " Salary           : " << _Salary << " $" << endl;
		cout << " Title            : " << _title << endl;
		cout << " department       : " << _department << endl;
		cout << " Email            : " << _email << endl;
		cout << " phone number     : " << _Phone << endl;

		cout << "______________________________________\n";
	}
	void SendEmail(string subject, string body)
	{

		cout << "\n following message sent successfully to email : " << _email << endl;

		cout << " subject : " << subject << endl;

		cout << " body : " << body << endl;
	}
	void SendSMS(string TextMessage)
	{

		cout << "\n following message sent successfully to Phone : " << _Phone << "\n\n";

		cout << TextMessage << endl;
	}
};
int main()
{
	ClsEmployee Employee1(123, "charaf Eddine", "Jador", "CharafEddine@gmail.com", "0614483174", 2500, "oulfa Casablanca", "rue 35, Ferrar");
	Employee1.print();
	Employee1.SendEmail(" Hi charaf Eddine ,", "You have meeting in our company tomorow we need to discus our project . \n  thank you :)");
	Employee1.SendSMS(" hey charaf ,\n can you please check your bank account we send send salary month");
	system("pause>0");
	return 0;

}