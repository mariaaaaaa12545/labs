#include "MagicWeapon.h"

MagicWeapon::MagicWeapon(std::string Name, float Damage, float Weight,
    WeaponType Type, float ExtraDamage)
    : weapon(Name, Damage, Weight, Type), extraDamage(ExtraDamage) {
}

MagicWeapon::MagicWeapon()
    : weapon("волшебная палочка", 10.0f, 1.0f, WeaponType::ONEHANDED), extraDamage(5.0f) {
}

float MagicWeapon::GetExtraDamage() const { return extraDamage; }


float MagicWeapon::GetDamage() const { return weapon::GetDamage() + extraDamage;}
