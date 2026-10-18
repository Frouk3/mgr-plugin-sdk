#pragma once

#include <cRtti.h>
class cObject
{
public:
    virtual cRtti* getRtti() { return (cRtti*)(shared::base + 0x14CF928); } // dummy is always a dummy
    virtual ~cObject() {};

    static inline cRtti& s_Rtti = *(cRtti*)(shared::base + 0x14CF928);
};

VALIDATE_SIZE(cObject, 0x4);