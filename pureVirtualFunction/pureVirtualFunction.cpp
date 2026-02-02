#include<iostream>

using namespace std;

class ClassMobile {

	virtual string  Orange(string PhoneNumber) = 0;
	virtual string SendSMS(string Text, string PhoneNumber) = 0;
	virtual void takePicture() = 0;

};
class ClsIphone :public ClassMobile {
	private:
		 string _NumberPhone;
		 string _Text;

public:
	
	void SetOrange(string PhoneNumber) {
		_NumberPhone = PhoneNumber;
	};
	string Orange() {

		return _NumberPhone;
	}
	void SetSms(string PhoneNumber,string Text) {
		_NumberPhone = PhoneNumber;
		_Text = Text;
	};
	 string SendSMS() {

		return _NumberPhone;

	}
	void takePicture()
	{
		cout << "please click down if you want to take picture";
	};
};
int main() {

	ClsIphone iphone1;







	
	return 0;
}