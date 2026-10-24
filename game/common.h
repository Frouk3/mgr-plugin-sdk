#pragma once
#include <Windows.h>
#include <shared.h>
#include <Hw.h>
#include <HwDebug.h>

struct cString // incomplete class, needs further research
{
	Hw::cHeapVariable *m_pAllocator;
	char *m_pData;
	char *m_pEnd;
	char *m_pCapacityEnd;
	Hw::cHeapVariable *m_pDeleter;
	int field_14;
	int field_18;
	int field_1C;

	cString(const char *str, Hw::cHeapVariable *allocator) { MAKE_CALL(shared::base + 0xA09060, void(__thiscall *)(cString *, const char *, Hw::cHeapVariable *), this, str, allocator); }

	char *scanForChar(const char *str) { return MAKE_CALL(shared::base + 0xA04370, char*(__thiscall *)(cString *, const char *), this, str); }

	char *findFistOfExcluding(const char *toFind, const char *toExclude) { return MAKE_CALL(shared::base + 0xA043C0, char*(__thiscall *)(cString *, const char *, const char *), this, toFind, toExclude); }

	void trimLeadingWhitespaces() { MAKE_CALL(shared::base + 0xA04440, void(__thiscall *)(cString *), this); }
	bool startsWithN(const char *str, size_t length) { return MAKE_CALL(shared::base + 0xA056F0, bool(__thiscall *)(cString *, const char *, size_t), this, str, length); }

	size_t length() { return MAKE_CALL(shared::base + 0xA13C00, size_t(__thiscall *)(cString *), this); }

	~cString() { MAKE_CALL(shared::base + 0xA18EA0, void(__thiscall *)(cString *), this); }
};
// e prefix is indicated that it is used by the engine

inline void Core_PlaySound(const char* se, int unused) { MAKE_CALL(shared::base + 0xA5E050, void(__cdecl*)(const char*, int), se, unused); }

// inline void __declspec(naked) PrintfLog(const char* fmt, ...) -> Hw::cDebugLog::addMess
// {
// 	__asm
// 	{
// 		mov eax, shared::base
// 		add eax, 0x9D5650
// 		jmp eax
// 	}
// }

inline unsigned int crc32lower(const char* str, size_t length) { return MAKE_CALL(shared::base + 0xA03D20, unsigned int(__cdecl*)(const char *, size_t), str, length); }
inline unsigned int crc32lower(const char* str) { return MAKE_CALL(shared::base + 0xA03EA0, unsigned int(__cdecl*)(const char *), str); }

// inline void * __cdecl eFree(void *block) -> Hw::cHeap::free
// {
// 	return ((void *(__cdecl *)(void *))(shared::base + 0x9D4920))(block);
// }

inline void *__cdecl AllocateMemory(size_t size)
{
	void *mem = Hw::cHeapGlobal::GetInstance()->allocImpl(size, 32u, Hw::HW_ALLOC_VIRTUAL, 0);
	if (mem)
		memset(mem, 0, size);
	return mem;
}

inline void __cdecl FreeMemory(void *block, int a2) { MAKE_CALL(shared::base + 0x61D3D0, void(__cdecl*)(void *, int), block, a2); }

inline bool &bIsForegroundWindow = *(bool*)(shared::base + 0x19D509C);