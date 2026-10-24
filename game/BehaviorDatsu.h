#pragma once

#include <Behavior.h>

class BehaviorDatsu : public Behavior
{
public:
    int field_870;
    int field_874;
    float field_878;
    int field_87C;
    float field_880;
    int field_884;
    int field_888;
    int field_88C;
    float field_890;
    float field_894;
    float field_898;
    float field_89C;
    int field_8A0;
    int field_8A4;
    int field_8A8;
    int field_8AC;
    float field_8B0;
    float field_8B4;
    float field_8B8;
    float field_8BC;
    float field_8C0;
    float field_8C4;
    float field_8C8;
    float field_8CC;
    float field_8D0;
    float field_8D4;
    float field_8D8;
    float field_8DC;
    float field_8E0;
    float field_8E4;
    float field_8E8;
    float field_8EC;
    int field_8F0;
    int field_8F4;
    EntityHandle field_8F8;
    int field_8FC;
    float field_900;
    float field_904;
    int field_908;
    float field_90C;
    int field_910;
    int field_914;
    float field_918;
    int field_91C;
    int field_920;
    int field_924;
    int field_928;
    int field_92C;
    int field_930;
    int field_934;
    int field_938;
    int field_93C;
    int field_940;
    float field_944;
    float field_948;
    int field_94C;
    int field_950;
    int field_954;
    int field_958;
    int field_95C;
    int field_960;
    int field_964;
    EntityHandle field_968;
    int field_96C;
    int field_970;
    int field_974;
    int field_978;
    int field_97C;
    int field_980;
    float field_984;
    int field_988;
    int field_98C;
    float field_990;
    float field_994;
    float field_998;
    int field_99C;
    float field_9A0;
    float field_9A4;
    float field_9A8;
    float field_9AC;
    int field_9B0;
    int field_9B4;
    int field_9B8;
    int field_9BC;
    float field_9C0;
    float field_9C4;
    float field_9C8;
    float field_9CC;
    float field_9D0;
    float field_9D4;
    float field_9D8;
    float field_9DC;
    float field_9E0;
    float field_9E4;
    float field_9E8;
    float field_9EC;
    float field_9F0;
    float field_9F4;
    float field_9F8;
    float field_9FC;
    int field_A00;
    int field_A04;
    int field_A08;
    int field_A0C;
    int field_A10;
    int field_A14;
    float field_A18;
    float field_A1C;
    int field_A20;
    int field_A24;
    int field_A28;
    int field_A2C;
    cEspControler field_A30;

    BehaviorDatsu()
    {
        MAKE_CALL(shared::base + 0x6A6130, void(__thiscall *)(BehaviorDatsu *), this);
    }

    static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x17E9CA8);
};

VALIDATE_SIZE(BehaviorDatsu, 0xAE0);