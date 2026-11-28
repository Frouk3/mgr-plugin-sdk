#pragma once
#include <Hw.h>

namespace Fw
{
    // strcpy behaviour
    static inline void StringCopy(char *buff, size_t size, const char *str)
    {
        return MAKE_CALL(shared::base + 0xB4CE10, void(__cdecl*)(char *, size_t, const char*), buff, size, str);
    }

    // strcpy + strcat behaviour
    static inline void StringCopyCat(char *buff, size_t size, const char *cpy, const char *cat)
    {
        return MAKE_CALL(shared::base + 0xB86700, void(__cdecl*)(char*, size_t, const char *, const char*), buff, size, cpy, cat);
    }
}