#include <clocale>
#include <iostream>
#include "Header1.h"
#include "MagicWeapon.h"
#include "OneShotWeapon.h"
#include "Player.h"
#include "Characteristic.h"
#include "MyMath.h"
#include "Hands.h"
using namespace std;


int main()
{

    setlocale(LC_ALL, "RUS");
    // компилятор не даёт создать экземпляр абстрактного класса: 
    //weapon w;

    // атака у магического оружия
    MagicWeapon staff("посох", 30.0, 10.0, WeaponType::ONEHANDED, 15.0);
    MagicWeapon def;
    staff.Attack();

    // одноразовое оружие
    OneShotWeapon grenade("граната", 50.0f, 1.0f, WeaponType::ONEHANDED);
    grenade.Attack();  
    grenade.Attack();  

    // работа через указатель на базовый класс
    weapon* ptr = &staff;
    ptr->Attack();
    ptr = &grenade;
    ptr->Attack();      // уже использовано

    // старые проверки: вместо weapon теперь наследники
    OneShotWeapon bow("лук", 18.0, 5.0, WeaponType::BOW);
    cout << bow.GetName() << " " << bow.GetDamage() << endl;
    bow.SetDamage(25);
    cout << (bow < staff) << endl;      // 25 < 45 -> 1
    cout << (staff > def) << endl;      // 45 > 15 -> 1

    Characteristic ch(5);
    cout << "сила + урон посоха: " << ch.GetDamage(staff) << endl; 

    Player p;
    p.id = 1; p.login = "hero"; p.password = "qwerty";
    p.printInfo();

    cout << MyMath::Add(2, 3) << " " << MyMath::Div(8, 2) << endl;
    cout << "вызовов: " << MyMath::count << endl;                  

    // шаблон Hands
    cout << "Hands: " << endl;
    Hands<MagicWeapon, OneShotWeapon> hands(staff, grenade);   // два типа оружия
    cout << hands.GetLeft().GetName() << ", " << hands.GetRight().GetName() << endl;
    hands.SetLeft(def);
    cout << hands.GetLeft().GetName() << endl;

    Hands<int, int> ids(101, 202);                              // просто числа
    cout << ids.GetLeft() << ", " << ids.GetRight() << endl;
    ids.SetRight(303);
    cout << ids.GetRight() << endl;

    Hands<MagicWeapon, int> mixed(staff, 7);                    // смешанный вариант
    cout << mixed.GetLeft().GetName() << ", " << mixed.GetRight() << endl;
}
