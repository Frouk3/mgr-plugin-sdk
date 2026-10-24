#pragma once

#include <BehaviorWeapon.h>

class cPl0000Weapon : public BehaviorWeapon
{
public:
    int field_8C0;
    int field_8C4;
    int field_8C8;
    int field_8CC;
    cEspControler field_8D0;
    
    cPl0000Weapon()
    {
        MAKE_CALL(shared::base + 0x6A6880, void(__thiscall *)(cPl0000Weapon *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x17E9DBC);
};

VALIDATE_SIZE(cPl0000Weapon, 0x980);