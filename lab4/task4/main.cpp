#include <iostream>
#include <clocale>
#include <string>
#include "Header1.h"
#include "Characteristic.h"
#include "MyMath.h"

using namespace std;

int main()
{
	setlocale(LC_ALL, "RUS");
	weapon weap1("рогатка", 10.4, 20);
	weapon* weap2 = new weapon("топор", 19.9, 50.7);
	weapon weap0;

	cout << weap1.getName() << " " << weap1.getDamage() << " " << weap1.getWeight() << endl;
	weap1.SetDamage(25);
	cout << "после setDamage(25): " << weap1.getDamage() << endl;
	weap1.SetDamage(-5);
	cout << "после setDamage(-5): " << weap1.getDamage() << endl;

	Characteristic ch(5);
	cout << "сила + урон = " << ch.GetDamage(weap1) << endl; 

	cout << MyMath::Add(2, 3) << endl;   
	cout << MyMath::Sub(10, 4) << endl; 
	cout << MyMath::Mult(3, 4) << endl;  
	cout << MyMath::Div(8, 2) << endl;    
	cout << "вызовов: " << MyMath::count << endl;
}
