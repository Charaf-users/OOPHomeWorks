#include<iostream>


using namespace std;

class clsPerson{

private:
	
	string _firstName;
	int _Age = 18;
public:
	
	void setFirstName(string FirstName)
	{
		_firstName = FirstName;
	}
	string getFirstName()
	{
		return _firstName;
	}
	int getAge()
	{
		return _Age;
	}
	__declspec(property(get = getFirstName, put = setFirstName)) string FirstName;
	__declspec(property(get = getAge)) int age;
};
int main() {

	clsPerson person1;

	person1.FirstName = "charaf eddine ";
	cout << person1.FirstName << endl;
	cout << "my Age is : " << person1.getAge()<<endl;
	
	system("pause>0");
	return 0;


}