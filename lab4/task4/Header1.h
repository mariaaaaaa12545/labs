#pragma once
#include <iostream>
#include <string>
using namespace std;
class weapon {
public:
	weapon(std::string Name, float Damage, float Weight);
	weapon();
	void printInfo() const;
	bool a(int maxx);
	float b(weapon& i);
	float b(float x);
	~weapon();

	string getName();
	float getWeight();
	float getDamage();
	void SetDamage(float d);

	friend class Characteristic;
private:
	std::string name;
	float damage;
	float weight;
}
