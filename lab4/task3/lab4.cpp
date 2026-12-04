#include <iostream>
#include <clocale>
#include <string>
#include "Header1.h"
using namespace std;

int main()
{
	setlocale(LC_ALL, "RUS");
	weapon weap1("рогатка", 10.4, 20);
	weapon* weap2 = new weapon("топор", 19.9, 50.7);
	weapon weap0;

	cout << weap1.a(5) << endl;
	cout << weap1.b(weap0) << endl;
	cout << weap1.b(6) << endl;

	weap1.printInfo();
	weap2->printInfo();

	delete weap2;

}
