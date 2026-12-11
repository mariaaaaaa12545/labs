#pragma once
#include <string>

enum class WeaponType { ONEHANDED, TWOHANDED, BOW, CROSSBOW };  

class weapon {
private:
    std::string name;
    float damage;
    float weight;
    WeaponType type;                                             

public:
    weapon(std::string Name, float Damage, float Weight, WeaponType Type);
    weapon(); 
    virtual ~weapon();        // теперь virtual            

    void printInfo() const;
    bool a(int maxx) const;
    float b(const weapon& i) const;
    float b(float x) const;

    std::string GetName() const;
    virtual float GetDamage() const;   // теперь virtual     
    float GetWeight() const;
    WeaponType GetType() const;                                   
    void SetDamage(float d);
    
    
    
    
    bool operator>(const weapon& other) const;  
    bool operator<(const weapon& other) const;




    friend class Characteristic;
};
