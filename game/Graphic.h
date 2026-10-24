#pragma once
#include <Hw.h>

class Graphic : public Hw::GraphicSystem
{
public:

	static inline void Cleanup() { MAKE_CALL(shared::base + 0x626BB0, void(__cdecl *)()); }
	
	static inline int& m_bUse30fps = *(int*)(shared::base + 0x1B206D0);
	static inline int &m_SkipFrame = *(int*)(shared::base + 0x1B206EC);
	static inline int& m_DrawStartTime = *(int*)(shared::base + 0x1B206F0);
};