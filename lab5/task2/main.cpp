
#include <iostream>
#include "Header1.h"
#include "MagicWeapon.h"
#include "Player.h"
using namespace std;

int main()
{
    setlocale(LC_ALL, "RUS");
    weapon bow("лук", 18.0f, 5.0f, WeaponType::BOW);
    if (bow.GetType() == WeaponType::ONEHANDED)       cout << "Одноручное оружие" << endl;
    else if (bow.GetType() == WeaponType::TWOHANDED)  cout << "Двуручное оружие" << endl;
    else if (bow.GetType() == WeaponType::BOW)        cout << "Лук" << endl;
    else if (bow.GetType() == WeaponType::CROSSBOW)   cout << "Арбалет" << endl;

    Player p;
    p.id = 1;
    p.login = "hero";
    p.password = "qwerty";
    p.printInfo();

    MagicWeapon staff("посох", 30.0f, 10.0f, WeaponType::ONEHANDED, 15.0f);
    MagicWeapon def;
    staff.printInfo();                                      
    cout << "вес: " << staff.GetWeight() << endl;          
    cout << "доп. урон: " << staff.GetExtraDamage() << endl; 
    def.printInfo();


    cout << "урон посоха: " << staff.GetDamage() << endl;        // 45
    weapon* ptr = &staff;
    cout << "через weapon*: " << ptr->GetDamage() << endl;       // 45 благодаря virtual

    weapon axe("топор", 25.0f, 50.0f, WeaponType::TWOHANDED);
    cout << (axe > staff) << endl;     // 25 > 45 = 0
    cout << (axe < staff) << endl;     // 1
    cout << (staff > def) << endl;     // 45 > 15 = 1
    cout << (bow < axe) << endl;       // 18 < 25 = 1
} 
