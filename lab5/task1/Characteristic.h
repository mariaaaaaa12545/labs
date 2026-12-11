#pragma once
#include "Header1.h"

class Characteristic {
    float strength;
public:
    Characteristic(float s);
    float GetDamage(const weapon& w) const;
};
