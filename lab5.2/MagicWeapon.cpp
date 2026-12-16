#include "MagicWeapon.h"
#include <iostream>

MagicWeapon::MagicWeapon(std::string Name, float Damage, float Weight,
    WeaponType Type, float ExtraDamage)
    : weapon(Name, Damage, Weight, Type), extraDamage(ExtraDamage) {
}

MagicWeapon::MagicWeapon()
    : weapon("волшебная палочка", 10.0f, 1.0f, WeaponType::ONEHANDED), extraDamage(5.0f) {
}

float MagicWeapon::GetExtraDamage() const { return extraDamage; }


float MagicWeapon::GetDamage() const { return weapon::GetDamage() + extraDamage;}
#include <iostream>

void MagicWeapon::Attack() {
    std::cout << "Атакуем магическим оружием" << std::endl;
}
