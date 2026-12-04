#pragma once
#include <iostream>
#include <string>
using namespace std;
class weapon {
public:
	std::string name;
	float damage;
	float weight;
	weapon(std::string Name, int Damage, double Weight);
	weapon();
	void printInfo() const;
	bool a(int maxx);
	float b(weapon& i);
	float b(float x);
	~weapon();
};
