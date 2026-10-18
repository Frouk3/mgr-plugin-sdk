#pragma once
#include <DebrisExplodeParameterManager.h>
#include <lib.h>

class DebrisExplodeParameterManagerImplement : public DebrisExplodeParameterManager
{
public:
	Hw::cHeapVariable* m_pHeap;
	Hw::cCriticalSection m_CriticalSection;
	lib::AllocatedArray<struct DebrisExplodeParameterResource*>* m_explodeParameterResources;
	int field_2C;
};

inline DebrisExplodeParameterManagerImplement* &g_DebrisExplodeParameterManager = *(DebrisExplodeParameterManagerImplement**)(shared::base + 0x1736A50);