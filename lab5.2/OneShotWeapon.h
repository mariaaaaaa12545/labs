#pragma once
#include "Header1.h"

class OneShotWeapon : public weapon {
private:
    bool used;                

public:
    OneShotWeapon(std::string Name, float Damage, float Weight, WeaponType Type);
    OneShotWeapon();

    void Attack() override;
    bool IsUsed() const;
};
