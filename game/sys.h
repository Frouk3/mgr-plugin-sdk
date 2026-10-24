#pragma once
#include <Hw.h>
#include <Mem.h>

namespace sys
{
	struct AllocatorByHeap
	{
		Hw::cHeap *m_pHeap;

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

	struct GlobalAllocator
	{
		static inline void *alloc(size_t size)
		{
			return g_GlobalWorkHeap.alloc(size);
		}

		static inline void free(void* ptr)
		{
			operator delete(ptr, &g_GlobalWorkHeap);
		}
	};

	class StringSystem
	{
	public:
		struct Allocator // Should work
		{
			static inline void *alloc(size_t size)
			{
				return AllocateString(size);
			}

			static inline void free(void* ptr)
			{
				DeallocString((char*)ptr);
			}
		};

		static inline char *AllocateString(size_t size)
		{
			return MAKE_CALL(shared::base + 0xA913A0, char*(__cdecl *)(size_t), size);
		}

		static inline void DeallocString(char *str)
		{
			return MAKE_CALL(shared::base + 0xA913D0, void(__cdecl *)(char *), str);
		}

		static inline Hw::cHeapVariable& m_Heap = *(Hw::cHeapVariable*)(shared::base + 0x19DA700);
		static inline bool& m_bStartup = *(bool*)(shared::base + 0x19DA6A0);
	};
};