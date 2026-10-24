#pragma once

#include <BehaviorBm.h>

class Bm0403 : public BehaviorBm
{
public:
    int field_B40;
    int field_B44;
    int field_B48;
    int field_B4C;

    Bm0403()
    {
        MAKE_CALL(shared::base + 0x6B0500, void(__thiscall *)(Bm0403 *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x1734BD8);
};

VALIDATE_SIZE(Bm0403, 0xB50);