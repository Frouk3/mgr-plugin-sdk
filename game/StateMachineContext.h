#pragma once

#include <StateMachineFactory.h>

class StateMachineContext
{
public:
	StateMachineFactory* m_pFactory;
	float field_8;

	static inline Hw::cHierarchyNode& m_Hierarchy = *(Hw::cHierarchyNode*)(shared::base + 0x19C53C0);

	virtual Hw::cHierarchyNode& getHierarchy() { return *(Hw::cHierarchyNode*)(shared::base + 0x19C53C0); }
	virtual ~StateMachineContext() {};
};