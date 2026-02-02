#include<iostream>

using namespace std;

class ClsAdress {
private:
	string _AdressLine1;
	string _AdressLine2;
	string _Fix;
	string _Code;
public:
	ClsAdress(string AdressLine1,string AdressLine2,string Fix,string Code)
	{
		_AdressLine1 = AdressLine1;
		_AdressLine2 = AdressLine2;
		_Fix = Fix;
		_Code = Code;
	}
	//copy constructor
	ClsAdress(ClsAdress & Old_Objt)
	{
		_AdressLine1 = Old_Objt.getAdressLine1();
		_AdressLine2 = Old_Objt.getAdressLine2();
		_Fix = Old_Objt.getFix();
		_Code = Old_Objt.getCode();


	}
	
	void setAdressLine1(string AdressLine1) {
		_AdressLine1 = AdressLine1;
	}
	string getAdressLine1() {
		return _AdressLine1;
	}
	void setAdressLine2(string AdressLine2) {
		_AdressLine2 = AdressLine2;
	}
	string getAdressLine2() {
		return _AdressLine2;
	}
	void setFix(string Fix) {
		_Fix = Fix;
	}
	string getFix() {
		return _Fix;
	}
	void setCode(string Code) {
		_Code = Code;
	}
	string getCode() {
		return _Code;
	}
	void printResult() {
		cout << "\n\n adress information for code :"<<  _Code<<"\n";
		cout << "____________________________________________________\n";
		cout << " Adress line 1 :" << _AdressLine1<<"               \n";
		cout << " Adress line 2 : " << _AdressLine2 << "             \n ";
		cout << " Fix           :" << _Fix << "                      \n ";
		cout << " Code          :" << _Code << "                     \n ";
		cout << "_____________________________________________________\n";
	

	}
};

int main() {
	ClsAdress Adress1("oulfa rue 35","ferrar P84","2162005","19");
	
	Adress1.printResult();
	ClsAdress Adress2 = Adress1;
	Adress1.printResult();
	system("pause>0");
	return 0;
}