#include "Header1.h"
#include <iostream>
using namespace std;

weapon::weapon(std::string Name, float Damage, float Weight, WeaponType Type)
    : name(Name), damage(Damage), weight(Weight), type(Type) {
}

weapon::weapon() : weapon("меч", 76.6f, 80.0f, WeaponType::ONEHANDED) {}

weapon::~weapon() {
    cout << "удаление объекта: " << name << "; удаление параметров: "
        << damage << ", " << weight << endl;
}

void weapon::printInfo() const {
    cout << "оружие: " << name << "; урон: " << damage << "; вес: " << weight << endl;
}

bool weapon::a(int maxx) const { return maxx < weight; }
float weapon::b(const weapon& i) const { return b(i.weight); }
float weapon::b(float x) const { return x + weight; }

std::string weapon::GetName() const { return name; }
float weapon::GetDamage() const { return damage; }
float weapon::GetWeight() const { return weight; }
WeaponType weapon::GetType() const { return type; }

void weapon::SetDamage(float d) {
    if (d >= 0) damage = d;
}


bool weapon::operator>(const weapon& other) const {
    return GetDamage() > other.GetDamage();   // только через функцию
}
bool weapon::operator<(const weapon& other) const {
    return GetDamage() < other.GetDamage();
}
