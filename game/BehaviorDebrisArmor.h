#pragma once

#include <Behavior.h>

class BehaviorDebrisArmor : public Behavior
{
public:
    int field_870;
    int field_874;
    int field_878;
    int field_87C;
    int field_880;
    int field_884;
    int field_888;
    int field_88C;
    int field_890;
    int field_894;
    int field_898;
    int field_89C;
    int field_8A0;
    int field_8A4;
    int field_8A8;
    int field_8AC;
    int field_8B0;
    int field_8B4;
    int field_8B8;
    int field_8BC;
    int field_8C0;
    int field_8C4;
    int field_8C8;
    int field_8CC;
    int field_8D0;
    int field_8D4;
    int field_8D8;
    int field_8DC;

    BehaviorDebrisArmor()
    {
        MAKE_CALL(shared::base + 0x6A6B30, void(__thiscall *)(BehaviorDebrisArmor *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x173530C);
};

VALIDATE_SIZE(BehaviorDebrisArmor, 0x8E0);