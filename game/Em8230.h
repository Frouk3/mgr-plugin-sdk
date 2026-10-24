#pragma once

#include <EmBaseDLC.h>

class Em8230 : public EmBaseDLC
{
public:
    int field_E90;
    int field_E94;
    int field_E98;
    int field_E9C;
    int field_EA0;
    int field_EA4;
    int field_EA8;
    int field_EAC;
    int field_EB0;
    int field_EB4;
    int field_EB8;
    int field_EBC;

    Em8230()
    {
        MAKE_CALL(shared::base + 0x6B1850, void(__thiscall *)(Em8230 *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x1735760);
};

VALIDATE_SIZE(Em8230, 0xEC0);