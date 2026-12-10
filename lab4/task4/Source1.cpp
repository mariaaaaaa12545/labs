#include "Header1.h"
#include <iostream>
#include <clocale>
#include <string>

using namespace std;

string weapon::getName() { return name; }
float weapon::getWeight() { return weight; }
float weapon::getDamage() { return damage; }
void weapon::SetDamage(float d) {
	if (d >= 0) damage = d;
}

weapon::weapon(std::string Name, float Damage, float Weight):
	name(Name), damage(Damage), weight(Weight) {} //без параметров

weapon::weapon():weapon("меч", 76.6, 80) {} //с параметрами

bool weapon::a(int maxx) {
	return maxx < weight;
}
float weapon::b(weapon& i) {
	return b(0) + i.weight;
}
float weapon::b(float x) {
	return x + weight;
}
weapon::~weapon() {
	cout << "удаление объекта: " << name << "; удаление параметров: " << damage << ", " << weight << endl;
}

void weapon::printInfo() const {
	cout << "оружие: " << name << "; урон: " << damage << "; вес: " << weight << endl;
}
