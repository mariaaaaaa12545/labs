#include <iostream>
#include <string>
class Weapon {
public:
    std::string name;
    int damage;
    double weight;

    Weapon(std::string Name, int Damage, double Weight):
        name(Name), damage(Damage), weight(Weight) {}

    Weapon() : Weapon("деревянная кирка", 10, 2.5) {}

    void printInfo() const {
        std::cout << "оружие: " << name << "; урон: " << damage << "; вес: " << weight << std::endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    Weapon w2("крутой меч", 150, 5.2);
    Weapon w1;
    std::cout << "с параметрами:" << std::endl;
    w2.printInfo();
    std::cout << "\nбез параметров:" << std::endl;
    w1.printInfo();
}
