#pragma once

#include "BehaviorBgBase.h"

class BehaviorBh : public BehaviorBgBase
{
public:
    int field_A70;
    int field_A74;
    int field_A78;
    int field_A7C;
    int field_A80;
    int field_A84;
    int field_A88;
    int field_A8C;
    int field_A90;
    int field_A94;
    int field_A98;
    int field_A9C;
    cEspControler field_AA0;
    cEspControler field_B50;
    int field_C00;
    int field_C04;
    int field_C08;
    int field_C0C;

    BehaviorBh()
    {
        MAKE_CALL(shared::base + 0x6C7AB0, void(__thiscall *)(BehaviorBh *), this);
    };

    static inline Hw::cHierarchyNode &m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x17E9C5C);
};

VALIDATE_SIZE(BehaviorBh, 0xC10);