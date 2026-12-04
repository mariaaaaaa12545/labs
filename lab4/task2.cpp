#include <iostream>
#include <clocale>
#include <string>
using namespace std;
class weapon {
public:
	std::string name;
	float damage;
	float weight;

	weapon(std::string Name, int Damage, double Weight):
		name(Name), damage(Damage), weight(Weight) {} //без параметров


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
};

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
