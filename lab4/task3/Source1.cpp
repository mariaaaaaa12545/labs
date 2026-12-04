#include "Header1.h"
#include <iostream>
#include <clocale>
#include <string>

using namespace std;

setlocale(LC_ALL, "RUS");

weapon(std::string Name, int Damage, double Weight) :
	name(Name), damage(Damage), weight(Weight) {
} //без параметров

weapon() : weapon("меч", 76.6, 80) {} //с параметрами

bool a(int maxx) {
	return maxx < weight;
}
float b(weapon& i) {
	return b(0) + i.weight;
}
float b(float x) {
	return x + weight;
}
~weapon() {
	cout << "удаление объекта: " << name << "; удаление параметров: " << damage << ", " << weight << endl;
}

void printInfo() const {
	cout << "оружие: " << name << "; урон: " << damage << "; вес: " << weight << endl;
}
