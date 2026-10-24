#pragma once

#include <BehaviorBa.h>

class Ba0017 : public BehaviorBa
{
public:
    CollisionAttackData::HitData field_B30[64];

    Ba0017()
    {
        MAKE_CALL(shared::base + 0x6B0040, void(__thiscall *)(Ba0017 *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x1734B0C);
};

VALIDATE_SIZE(Ba0017, 0x4B30);