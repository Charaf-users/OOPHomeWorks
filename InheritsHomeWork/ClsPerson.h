#pragma once
#include<iostream>

using namespace std;

class ClsPerson
{

private:

	int _ID;
	string _FirstName;
	string _LastName;
	string _email;
	string _Phone;

public:


	ClsPerson(int ID, string FirstName, string LastName, string email, string Phone)
	{

		_ID = ID;
		_FirstName = FirstName;
		_LastName = LastName;
		_email = email;
		_Phone = Phone;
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
	void print()
	{

		cout << "\n info Person for ID : " << ID() << endl;

		cout << "______________________________________\n";

		cout << " ID           : " << _ID << endl;
		cout << " First Name   : " << _FirstName << endl;
		cout << " Last Name    : " << _LastName << endl;
		cout << " Full Name    : " << FullName() << endl;
		cout << " Email        : " << _email << endl;
		cout << " phone number : " << _Phone << endl;

		cout << "______________________________________\n";
	}
	void SendEmail(string subject, string body)
	{

		cout << "\n following message sent successfully to email : " << _email << endl;

		cout << " subject : " << subject << endl;

		cout << " body : " << body << endl;
	}

	void SendSMS(string body)
	{

		cout << "\n following message sent successfully to Phone : " << _Phone << endl;

		cout << body << endl;
	}
};

