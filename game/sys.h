#pragma once
#include <Hw.h>

namespace sys
{
	class AllocatorByHeap
	{
		Hw::cHeap *m_pHeap;
	public:
		AllocatorByHeap(Hw::cHeap *pHeap) : m_pHeap(pHeap) {}
		~AllocatorByHeap() {}

		Hw::cHeap* getHeap() const { return m_pHeap; }

		void *alloc(size_t size)
		{
			if (!m_pHeap) return nullptr;

			return m_pHeap->alloc(size);
		}

		void free(void* ptr)
		{
			operator delete(ptr, m_pHeap);
		}
	};
};