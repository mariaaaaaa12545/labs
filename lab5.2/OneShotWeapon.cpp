#include "OneShotWeapon.h"
#include <iostream>

OneShotWeapon::OneShotWeapon(std::string Name, float Damage, float Weight, WeaponType Type)
    : weapon(Name, Damage, Weight, Type), used(false) {
}

OneShotWeapon::OneShotWeapon()
    : weapon("граната", 50.0f, 1.0f, WeaponType::ONEHANDED), used(false) {
}

bool OneShotWeapon::IsUsed() const { return used; }

void OneShotWeapon::Attack() {
    if (used) {
        std::cout << "Оружие уже было использовано" << std::endl;
    }
    else {
        std::cout << "Атакуем одноразовым оружием" << std::endl;
        used = true;
    }
}
