#pragma once
#include <shared.h>

class cObject;
struct cProp;

struct cRtti
{
    const char *m_Name;
    unsigned int m_Size;
    const cRtti *m_pBase;
    const cRtti *m_pNext;
    cProp *m_pProp;
    cProp *m_pPropBack;
    cObject *(__cdecl *m_pCreate)(void *);

    cRtti(const char *name, unsigned int size, const cRtti *base, cObject *(__cdecl *create)(void*), void(__thiscall *propInit)(void *, cRtti *))
    {
        MAKE_CALL(shared::base + 0x61F7E0, cRtti*(__thiscall *)(cRtti *, const char*, unsigned int, const cRtti*, cObject *(__cdecl *)(void*), void(__thiscall *)(void *, cRtti *)), this, name, size, base, create, propInit);
    }

    static inline cRtti*& s_Top = *(cRtti**)(shared::base + 0x19D9164);
};

struct cProp
{
    enum Type : __int32
    {
        eU8 = 0x0, // unsigned char
        eU16 = 0x1, // unsigned short
        eU32 = 0x2, // unsigned int
        eU64 = 0x3, // unsigned long long 
        eS8 = 0x4, // signed char
        eS16 = 0x5, // signed short
        eS32 = 0x6, // signed int
        eF32 = 0x7, // float
        eF64 = 0x8, // double
        eVec2 = 0x9, // Hw::cVec2
        eVec3 = 0xA, // Hw::cVec3
        eVec4 = 0xB, // Hw::cVec4
        eQuat = 0xC, // Hw::cQuat
        eFcol = 0xD, // Hw::cFcol
        eUcol = 0xE, // Hw::cUcol
        eObject = 0xF // cObject ?*
    };

    enum Option : __int32
    {
        eDisp = 0x1,
        eEdit = 0x2,
        eStream = 0x4,
        eWrap = 0x8
    };

    const char *m_pName;
    cProp::Type m_Type;
    unsigned int m_Offset;
    unsigned int m_Count;
    unsigned int m_Option; // set/get via cProp::Option, are set as flags
    const void *m_pTable;
    unsigned int m_Group;
    cProp *m_pNext;
};