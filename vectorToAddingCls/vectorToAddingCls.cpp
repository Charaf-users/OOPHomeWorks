#include<iostream>
#include<vector>
using namespace std;

class ClsA
{
public:
	ClsA() {
	}
	ClsA(int value) {
		x = value;
	}

	int x;
	void Print() {
		cout << "the value of x = " << x << endl;
	}
};
int main() {
	/*vector<ClsA> v1;
	short numberOfobjects = 5;
	for (int i = 0; i < numberOfobjects; i++) {
		v1.push_back(ClsA(i));
	}
	for (int i = 0; i < numberOfobjects; i++) {
		v1[i].Print();
	}*/
	short numberOfobjects = 5;
	ClsA* arrA = new  ClsA[numberOfobjects];

	for (int i = 0; i < numberOfobjects; i++) {
		arrA[i] = ClsA(i);
	}
	for (int i = 0; i < numberOfobjects; i++) {
		arrA[i].Print();
	}

		system("pause>0");
		return 0;
}