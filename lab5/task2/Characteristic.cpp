#include "Characteristic.h"

Characteristic::Characteristic(float s) : strength(s) {}

float Characteristic::GetDamage(const weapon& w) const {
    return strength + w.GetDamage();   // было w.damage
}
