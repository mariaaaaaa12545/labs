#pragma once
#include "Header1.h"

class MagicWeapon : public weapon {
private:
    float extraDamage;
public:
    MagicWeapon(std::string Name, float Damage, float Weight,
        WeaponType Type, float ExtraDamage);
    MagicWeapon();

    float GetExtraDamage() const;
    float GetDamage() const override;   
    void Attack() override;      
};
