#pragma once

#include <shared.h>
#include <Hw.h>
#include <cObject.h>
#include <AnmParam.h>

class cShadowParam : public cObject
{
public:
    int field_4;
    int field_8;
    int m_resolutionMode;
    float m_shadowCamOffset;
    float m_splitPoint[4];
    float m_margin[4];
    float m_pixelOffset[4];
    float m_nkiShadowBase;

    cShadowParam()
    {
        MAKE_CALL(shared::base + 0x62AC60, cShadowParam*(__thiscall*)(cShadowParam*), this);
    }

    cShadowParam(const cShadowParam& other)
    {
        MAKE_CALL(shared::base + 0x628440, cShadowParam*(__thiscall*)(cShadowParam*, const cShadowParam&), this, other);
    }

    void startup()
    {
        MAKE_CALL(shared::base + 0x61EC80, void(__thiscall*)(cShadowParam*), this);
    }

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x14A0590);
};

VALIDATE_SIZE(cShadowParam, 0x48);

class sAirScatterParam : public cObject
{
public:
    int field_4;
    int field_8;
    int field_C;
    Hw::cVec4 m_SunDir;
    Hw::cFcol m_SunCol;
    Hw::cVec4 m_Ray;
    Hw::cVec4 m_Mie;
    float m_Leap;
    int m_bRay;
    int m_bMie;
    int m_bUseShadowLight;
    int m_bUseAirScatter;
    float m_Dist;
    int m_bUseEasyMode;
    float m_EarthRadius2;
    float m_AtomosHeight2;
    Hw::cVec3 m_Rayleigh2;
    Hw::cVec3 m_Ambient2;
    float m_fG2;
    Hw::cVec3 m_CloudyAmbient2;
    float m_CloudPow;
    Hw::cVec4 m_CloudyMove;
    Hw::cVec4 m_Core;
    unsigned int m_FlareType;
    float m_RayMin;
    int field_C8;
    int field_CC;

    sAirScatterParam()
    {
        MAKE_CALL(shared::base + 0x62AD40, sAirScatterParam*(__thiscall*)(sAirScatterParam*), this);
    }

    sAirScatterParam(const sAirScatterParam& other)
    {
        MAKE_CALL(shared::base + 0x6284D0, sAirScatterParam*(__thiscall*)(sAirScatterParam*, const sAirScatterParam&), this, other);
    }

    void startup()
    {
        MAKE_CALL(shared::base + 0x62AB30, void(__thiscall*)(sAirScatterParam*), this);
    }

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x14D19A0);
};

class cLightApplyScale : public cObject
{
public:
    float m_scale[6];

    cLightApplyScale()
    {
        MAKE_CALL(shared::base + 0x62D7E0, cLightApplyScale*(__thiscall*)(cLightApplyScale*), this);
    }

    cLightApplyScale(const cLightApplyScale& other)
    {
        MAKE_CALL(shared::base + 0x62D820, cLightApplyScale*(__thiscall*)(cLightApplyScale*, const cLightApplyScale&), this, other);
    }

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x149F598);
};

VALIDATE_SIZE(cLightApplyScale, 0x1C);

class cLightSaveWork : public cObject
{
public:
    unsigned int m_flag;
    int m_priority;
    int field_C;
    Hw::cVec4 m_pos;
    Hw::cFcol m_color;
    float m_distance[4];
    Hw::cVec3 m_DirAng;
    int field_4C;
    int field_50;
    int field_54;
    unsigned char m_group;
    unsigned char m_applyFlag;
    unsigned char m_lightType;
    unsigned int m_lightOptionFlag;
    float m_effectiveDist;
    cLightApplyScale m_applyScale;
    AnmParam m_anmParam;
    int field_88;
    int field_8C;

    cLightSaveWork()
    {
        MAKE_CALL(shared::base + 0x6362C0, cLightSaveWork*(__thiscall*)(cLightSaveWork*), this);
    }

    cLightSaveWork(const cLightSaveWork& other)
    {
        MAKE_CALL(shared::base + 0x634F70, cLightSaveWork*(__thiscall*)(cLightSaveWork*, const cLightSaveWork&), this, other);
    }

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x149F5B4);
};

VALIDATE_SIZE(cLightSaveWork, 0x90);

class cLightWork
{
public:
    int field_0;
    int field_4;
    int field_8;
    int field_C;
    int field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
    int field_30;
    int field_34;
    int field_38;
    int field_3C;
    int field_40;
    int field_44;
    int field_48;
    int field_4C;
    int field_50;
    int field_54;
    int field_58;
    int field_5C;
    int field_60;
    int field_64;
    int field_68;
    int field_6C;
    int field_70;
    int field_74;
    int field_78;
    int field_7C;
    int field_80;
    int field_84;
    int field_88;
    int field_8C;
    int field_90;
    int field_94;
    int field_98;
    int field_9C;
    int field_A0;
    int field_A4;
    int field_A8;
    int field_AC;
};

VALIDATE_SIZE(cLightWork, 0xB0);

class cLightDataMinimum : public cObject
{
public:
    int field_4;
    int field_8;
    unsigned int m_ShadowMove;
    Hw::cVec4 m_noiseParam;
    Hw::cFcol m_noiseCol;
    Hw::cVec4 m_sslbParam;
    Hw::cVec4 m_sunLightParam[2];
    Hw::cVec4 m_ssaoParam;
    Hw::cVec4 m_ssaoBlurParam;
    Hw::cVec4 m_hdaoParam;
    Hw::cVec4 m_hdaoParam2;
    Hw::cFcol m_AmbCol[8];
    unsigned int m_AmbApplyFlag[8];
    unsigned char m_AmbApplyGroup[8];
    cLightApplyScale m_AmbApplyScale[8];
    Hw::cVec2 m_DirAng[8];
    int field_268;
    int field_26C;
    Hw::cFcol m_DirCol[8];
    unsigned int m_DirApplyFlag[8];
    unsigned int m_SpecApplyFlag[8];
    unsigned int m_CubeApplyFlag[8];
    unsigned __int8 m_DirApplyGroup[8];
    cLightApplyScale m_DirApplyScale[8];
    float m_DirSpecRate[8];
    float m_DirCubeRate[8];
    cLightApplyScale m_SpecApplyScale[8];
    cLightApplyScale m_CubeApplyScale[8];
    int m_ShadowMode;
    int field_63C;
    Hw::cVec4 m_EyeLightParam1[8];
    Hw::cVec4 m_EyeLightParam2[8];
    Hw::cVec4 m_EyeLightParam1_Post[8];
    Hw::cVec4 m_EyeLightParam2_Post[8];
    int field_840;
    int field_844;
    int field_848;
    int field_84C;
    int field_850;
    int field_854;
    int field_858;
    int field_85C;
    int field_860;
    int field_864;
    int field_868;
    int field_86C;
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
    int field_8E0;
    int field_8E4;
    int field_8E8;
    int field_8EC;
    int field_8F0;
    int field_8F4;
    int field_8F8;
    int field_8FC;
    int field_900;
    int field_904;
    int field_908;
    int field_90C;
    int field_910;
    int field_914;
    int field_918;
    int field_91C;
    int field_920;
    int field_924;
    int field_928;
    int field_92C;
    int field_930;
    int field_934;
    int field_938;
    int field_93C;
    Hw::cVec4 m_CamFrustumParam;
    int m_AlphaShadowLV;
    unsigned int m_dofType;
    int m_cubeTargetNo1[8];
    int m_cubeTargetNo2[8];
    int m_cubeTargetNo3[8];
    int m_cubeTargetNo4[8];
    int field_9D8;
    int field_9DC;
    Hw::cVec4 m_CubeAnimParam[8];
    int field_A60;
    int field_A64;
    int field_A68;
    int field_A6C;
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
    int field_AA0;
    int field_AA4;
    int field_AA8;
    int field_AAC;
    int field_AB0;
    int field_AB4;
    int field_AB8;
    int field_ABC;
    int field_AC0;
    int field_AC4;
    int field_AC8;
    int field_ACC;
    int field_AD0;
    int field_AD4;
    int field_AD8;
    int field_ADC;
    Hw::cVec4 m_HemisphereSkyCol[8];
    Hw::cVec4 m_HemisphereGroundCol[8];
    unsigned char m_ShadowDirIdx;
    int m_screenResolution;
    float m_backLightRate;
    Hw::cVec3 m_LightMapShadowPow;
    int field_BF8;
    int field_BFC;
    cLightSaveWork m_RoomLightWork[32];

    cLightDataMinimum()
    {
        MAKE_CALL(shared::base + 0x6409E0, cLightDataMinimum*(__thiscall*)(cLightDataMinimum*), this);
    }

    cLightDataMinimum(const cLightDataMinimum& other)
    {
        MAKE_CALL(shared::base + 0x63E950, cLightDataMinimum*(__thiscall*)(cLightDataMinimum*, const cLightDataMinimum&), this, other);
    }

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x149F69C);
};

class cLightDataMinimumEv : public cLightDataMinimum
{
public:
    
    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x149F6B8);
};

VALIDATE_SIZE(cLightDataMinimum, 0x1E00);
VALIDATE_SIZE(cLightDataMinimumEv, 0x1E00);

class cLightManager : public cObject
{
public:
    int field_4;
    int field_8;
    int field_C;
    cLightDataMinimum field_10;
    int field_1E10;
    int field_1E14;
    int field_1E18;
    int field_1E1C;
    float field_1E20;
    int field_1E24;
    int field_1E28;
    int field_1E2C;
    int field_1E30;
    int field_1E34;
    int field_1E38;
    int field_1E3C;
    int field_1E40;
    int field_1E44;
    int field_1E48;
    int field_1E4C;
    int field_1E50;
    int field_1E54;
    int field_1E58;
    int field_1E5C;
    int field_1E60;
    int field_1E64;
    int field_1E68;
    int field_1E6C;
    int field_1E70;
    int field_1E74;
    int field_1E78;
    int field_1E7C;
    int field_1E80;
    int field_1E84;
    int field_1E88;
    int field_1E8C;
    int field_1E90;
    int field_1E94;
    int field_1E98;
    int field_1E9C;
    int field_1EA0;
    int field_1EA4;
    int field_1EA8;
    int field_1EAC;
    int field_1EB0;
    int field_1EB4;
    int field_1EB8;
    int field_1EBC;
    int field_1EC0;
    int field_1EC4;
    int field_1EC8;
    int field_1ECC;
    int field_1ED0;
    int field_1ED4;
    int field_1ED8;
    int field_1EDC;
    int field_1EE0;
    int field_1EE4;
    int field_1EE8;
    int field_1EEC;
    int field_1EF0;
    int field_1EF4;
    int field_1EF8;
    int field_1EFC;
    int field_1F00;
    int field_1F04;
    int field_1F08;
    int field_1F0C;
    int field_1F10;
    int field_1F14;
    int field_1F18;
    int field_1F1C;
    int field_1F20;
    int field_1F24;
    int field_1F28;
    int field_1F2C;
    int field_1F30;
    int field_1F34;
    int field_1F38;
    int field_1F3C;
    int field_1F40;
    int field_1F44;
    int field_1F48;
    int field_1F4C;
    int field_1F50;
    int field_1F54;
    int field_1F58;
    int field_1F5C;
    int field_1F60;
    int field_1F64;
    int field_1F68;
    int field_1F6C;
    int field_1F70;
    int field_1F74;
    int field_1F78;
    int field_1F7C;
    int field_1F80;
    int field_1F84;
    int field_1F88;
    int field_1F8C;
    int field_1F90;
    int field_1F94;
    int field_1F98;
    int field_1F9C;
    int field_1FA0;
    int field_1FA4;
    int field_1FA8;
    int field_1FAC;
    int field_1FB0;
    int field_1FB4;
    int field_1FB8;
    int field_1FBC;
    int field_1FC0;
    int field_1FC4;
    int field_1FC8;
    int field_1FCC;
    int field_1FD0;
    int field_1FD4;
    int field_1FD8;
    int field_1FDC;
    int field_1FE0;
    int field_1FE4;
    int field_1FE8;
    int field_1FEC;
    int field_1FF0;
    int field_1FF4;
    int field_1FF8;
    int field_1FFC;
    int field_2000;
    int field_2004;
    int field_2008;
    int field_200C;
    int field_2010;
    int field_2014;
    int field_2018;
    int field_201C;
    int field_2020;
    int field_2024;
    int field_2028;
    int field_202C;
    int field_2030;
    int field_2034;
    int field_2038;
    int field_203C;
    int field_2040;
    int field_2044;
    int field_2048;
    int field_204C;
    int field_2050;
    int field_2054;
    int field_2058;
    int field_205C;
    int field_2060;
    int field_2064;
    int field_2068;
    int field_206C;
    int field_2070;
    int field_2074;
    int field_2078;
    int field_207C;
    int field_2080;
    int field_2084;
    int field_2088;
    int field_208C;
    int field_2090;
    int field_2094;
    int field_2098;
    int field_209C;
    int field_20A0;
    int field_20A4;
    int field_20A8;
    int field_20AC;
    int field_20B0;
    int field_20B4;
    int field_20B8;
    int field_20BC;
    int field_20C0;
    int field_20C4;
    int field_20C8;
    int field_20CC;
    int field_20D0;
    int field_20D4;
    int field_20D8;
    int field_20DC;
    cLightWork field_20E0[1024];
    cLightWork field_2E0E0[1024];
    float field_5A0E0;
    float field_5A0E4;
    float field_5A0E8;
    float field_5A0EC;
    int field_5A0F0;
    int field_5A0F4;
    int field_5A0F8;
    int field_5A0FC;
    int field_5A100;
    int field_5A104;
    int field_5A108;
    int field_5A10C;
    int field_5A110;
    int field_5A114;
    int field_5A118;
    int field_5A11C;
    int field_5A120;
    int field_5A124;
    int field_5A128;
    int field_5A12C;
    int field_5A130;
    int field_5A134;
    int field_5A138;
    int field_5A13C;
    int field_5A140;
    int field_5A144;
    int field_5A148;
    int field_5A14C;
    int field_5A150;
    int field_5A154;
    int field_5A158;
    int field_5A15C;
    cLightApplyScale field_5A160;
    int field_5A17C;
    int field_5A180;
    int field_5A184;
    int field_5A188;
    int field_5A18C;
    int field_5A190;
    int field_5A194;
    int field_5A198;
    int field_5A19C;
    cLightDataMinimum field_5A1A0;
    float field_5BFA0;
    int field_5BFA4;
    Hw::cCriticalSection m_CriticalSection;
    int field_5BFC4;
    int field_5BFC8;
    int field_5BFCC;
    int field_5BFD0;
    int field_5BFD4;
    int field_5BFD8;
    int field_5BFDC;
    int field_5BFE0;
    int field_5BFE4;
    int field_5BFE8;
    int field_5BFEC;
    int field_5BFF0;
    int field_5BFF4;
    int field_5BFF8;
    int field_5BFFC;
    int field_5C000;
    int field_5C004;
    int field_5C008;
    int field_5C00C;
    int field_5C010;
    int field_5C014;
    int field_5C018;
    int field_5C01C;
    int field_5C020;
    int field_5C024;
    int field_5C028;
    int field_5C02C;
    int field_5C030;
    int field_5C034;
    int field_5C038;
    int field_5C03C;
    int field_5C040;
    int field_5C044;
    int field_5C048;
    int field_5C04C;
    int field_5C050;
    int field_5C054;
    int field_5C058;
    int field_5C05C;
    int field_5C060;
    int field_5C064;
    int field_5C068;
    int field_5C06C;
    int field_5C070;
    int field_5C074;
    int field_5C078;
    int field_5C07C;
    int field_5C080;
    int field_5C084;
    int field_5C088;
    int field_5C08C;
    int field_5C090;
    int field_5C094;
    int field_5C098;
    int field_5C09C;
    int field_5C0A0;
    int field_5C0A4;
    int field_5C0A8;
    int field_5C0AC;
    int field_5C0B0;
    int field_5C0B4;
    int field_5C0B8;
    int field_5C0BC;
    int field_5C0C0;
    int field_5C0C4;
    int field_5C0C8;
    int field_5C0CC;
    int field_5C0D0;
    int field_5C0D4;
    int field_5C0D8;
    int field_5C0DC;

    cLightManager()
    {
        MAKE_CALL(shared::base + 0x640B40, cLightManager*(__thiscall*)(cLightManager*), this);
    }

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x149F680);
};

VALIDATE_SIZE(cLightManager, 0x5C0E0);

inline cLightManager& g_LightMng = *(cLightManager*)(shared::base + 0x1783D20);