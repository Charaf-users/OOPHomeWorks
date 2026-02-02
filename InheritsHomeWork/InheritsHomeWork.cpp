#include<iostream>
#include"ClsPerson.h";
#include"ClsEmployee.h";
#include"ClsDevelopeur.h"

using namespace std;




int main()
{ 

	ClsPerson Person1(10, "charaf Eddine ", "Jador", "charafEddine@gmail.com", "0614483174");
	Person1.print();
	Person1.SendEmail(" Hi charaf Eddine \n", "you gonna go at cofee after pray and eat couscous with soufian at 3 pm. \n  thank you :)");
	Person1.SendSMS(" hey sofiane  ,\n in 3pm send a message if you want to drink cofee in our place ");


	ClsDevelopeur Developeur1(10, "charaf Eddine ", "Jador", "charafEddine@gmail.com", "0614483174", "Software enginner", "Meta ai", 10000, "C++");

	Developeur1.print();
	Developeur1.SendEmail(" Hi charaf Eddine \n", "You have meeting in our company tomorow we need to discus our project . \n  thank you :)");
	Developeur1.SendSMS(" hey charaf ,\n can you please check your bank account we send send salary month");



	ClsEmployee  Employee1(10, "charaf Eddine ", "Jador", "charafEddine@gmail.com", "0614483174", "CE0", "Peogramming Advices", 6009);

	Employee1.print();
	Employee1.SendEmail(" Hi charaf Eddine \n", "You have meeting in our company tomorow we need to discus our project . \n  thank you :)");
	Employee1.SendSMS(" hey charaf ,\n can you please check your bank account we send send salary month"); 




	system("pause>0");
	return 0;

}