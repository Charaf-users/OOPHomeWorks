#include<iostream>

using namespace std;

class ClsPerson {
public:

	 virtual void Print()
	{ 
		cout << "Hi , I'am a Person :)" << endl;
	}
};
class ClsEmployee :public ClsPerson {

public:

	void Print()
	{
		cout << "Hi , I'am a Employee :)" << endl;
	}
};
int main() {
	ClsEmployee Employee1;
	
	Employee1.Print();

	/*ClsPerson* Person1 = &Employee1;
	Person1->Print();*/






	system("pause>0");
	return 0;
}