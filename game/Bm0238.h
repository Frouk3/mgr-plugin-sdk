#pragma once

#include <BehaviorBm.h>

class Bm0238 : public BehaviorBm
{
public:
    int field_B40;
    int field_B44;
    int field_B48;
    int field_B4C;
    cEspControler field_B50;
    int field_C00;
    int field_C04;
    int field_C08;
    int field_C0C;

    Bm0238()
    {
        MAKE_CALL(shared::base + 0x6B02C0, void(__thiscall *)(Bm0238 *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x1734BA8);
};

VALIDATE_SIZE(Bm0238, 0xC10);