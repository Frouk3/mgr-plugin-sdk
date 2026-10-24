#pragma once

#include <Behavior.h>

class Em011c : public Behavior
{
public:

    Em011c()
    {
        MAKE_CALL(shared::base + 0x6A65A0, void(__thiscall *)(Em011c *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x1734EA4);
};

VALIDATE_SIZE(Em011c, 0x870);