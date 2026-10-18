#pragma once

#include <Windows.h>
#include <functional>
#include "injector/hooking.hpp"

class cGame;
class cScene;

class Events
{
public:
	enum class CallingConvention {Cdecl, Stdcall, Fastcall, Thiscall};
	enum class FunctionAddPriority {AddBefore, AddAfter};

	template <FunctionAddPriority prior, uintptr_t injectionPoint, CallingConvention C, typename... Args>
	class EventBase
	{
	protected:
		std::function<void(EventBase*)> m_hookInit;
	public:
		class Key
		{
		private:
			std::vector<std::function<void(Args...)>> m_vector;
			EventBase* m_parent;
		public:

			std::vector<std::function<void(Args...)>>& getVector() { return m_vector; }

			void add(std::function<void(Args...)> cb) { m_vector.push_back(std::move(cb)); if (m_parent->m_hookInit) m_parent->m_hookInit(m_parent); }
			void remove(std::function<void(Args...)> cb) { for (auto it = m_vector.begin(); it != m_vector.end(); ++it) { if (*it == cb) { m_vector.erase(it); break; } } }

			Key& operator+=(std::function<void(Args...)> cb) { add(std::move(cb)); return *this; }
			Key& operator-=(std::function<void(Args...)> cb) { remove(std::move(cb)); return *this; }

			void setParent(EventBase* parent) { m_parent = parent; }
		};
	public:
		Key before;
		Key after;

		EventBase& operator+=(std::function<void(Args...)> cb) { (prior == FunctionAddPriority::AddBefore ? before : after) += cb; return *this; }

		EventBase()
		{
			before.setParent(this);
			after.setParent(this);
		}
	};

	template <FunctionAddPriority prior, uintptr_t injectionPoint, CallingConvention C, typename... Args>
	class Event;

	template <FunctionAddPriority prior, uintptr_t injectionPoint, typename... Args>
	class Event<prior, injectionPoint, CallingConvention::Cdecl, Args...> : public EventBase<prior, injectionPoint, CallingConvention::Cdecl, Args...>
	{
	private:
		using hook = injector::function_hooker<injectionPoint, void*(Args...)>;
	public:
		Event()
		{
			this->m_hookInit = [this](EventBase<prior, injectionPoint, CallingConvention::Cdecl, Args...>* parent)
			{
				static bool bHooked = false;
				if (bHooked)
					return;

				if (parent->before.getVector().size() > 0 || parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});
				}

				bHooked = true;
			};
		}
	};

	template <FunctionAddPriority prior, uintptr_t injectionPoint, typename... Args>
	class Event<prior, injectionPoint, CallingConvention::Thiscall, Args...> : public EventBase<prior, injectionPoint, CallingConvention::Thiscall, Args...>
	{
	private:
		using hook = injector::function_hooker_thiscall<injectionPoint, void* (Args...)>;
	public:
		Event()
		{
			this->m_hookInit = [this](EventBase<prior, injectionPoint, CallingConvention::Thiscall, Args...>* parent)
			{
				static bool bHooked = false;
				if (bHooked)
					return;

				if (parent->before.getVector().size() > 0 || parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});
				}

				bHooked = true;
			};
		}
	};

	template <FunctionAddPriority prior, uintptr_t injectionPoint, typename... Args>
	class Event<prior, injectionPoint, CallingConvention::Stdcall, Args...> : public EventBase<prior, injectionPoint, CallingConvention::Stdcall, Args...>
	{
	private:
		using hook = injector::function_hooker_stdcall<injectionPoint, void* (Args...)>;
	public:
		Event()
		{
			this->m_hookInit = [this](EventBase<prior, injectionPoint, CallingConvention::Stdcall, Args...>* parent)
			{
				static bool bHooked = false;
				if (bHooked)
					return;

				if (parent->before.getVector().size() > 0 || parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});
				}

				bHooked = true;
			};
		}
	};

	template <FunctionAddPriority prior, uintptr_t injectionPoint, typename... Args>
	class Event<prior, injectionPoint, CallingConvention::Fastcall, Args...> : public EventBase<prior, injectionPoint, CallingConvention::Fastcall, Args...>
	{
	private:
		using hook = injector::function_hooker_fastcall<injectionPoint, void* (Args...)>;
	public:
		Event()
		{
			this->m_hookInit = [this](EventBase<prior, injectionPoint, CallingConvention::Fastcall, Args...>* parent)
			{
				static bool bHooked = false;
				if (bHooked)
					return;

				if (parent->before.getVector().size() > 0 || parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});
				}

				bHooked = true;
			};
		}
	};
	template <uintptr_t beforeInjectionPoint, uintptr_t afterInjectionPoint, CallingConvention C, typename... Args>
	class DualEvent;

	template <uintptr_t beforeInjectionPoint, uintptr_t afterInjectionPoint, typename... Args>
	class DualEvent<beforeInjectionPoint, afterInjectionPoint, CallingConvention::Cdecl, Args...> : public EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Cdecl, Args...>
	{
	private:
		using Key = typename EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Cdecl, Args...>::Key;
		using before_hook = injector::function_hooker<beforeInjectionPoint, void* (Args...)>;
		using after_hook = injector::function_hooker<afterInjectionPoint, void* (Args...)>;
	public:
		DualEvent()
		{
			this->m_hookInit = [this](EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Cdecl, Args...>* parent)
			{
				static bool bHooked[2] = { false };
				if (bHooked[0] && bHooked[1])
					return;

				if (!bHooked[0] && parent->before.getVector().size() > 0)
				{
					injector::make_static_hook<before_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						return orig(args...);
					});

					bHooked[0] = true;
				}

				if (!bHooked[1] && parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<after_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});

					bHooked[1] = true;
				}
			};
		}

		// DualEvent& operator+=(std::function<void(Args...)> cb) { before += std::move(cb); return *this; }
	};

	template <uintptr_t beforeInjectionPoint, uintptr_t afterInjectionPoint, typename... Args>
	class DualEvent<beforeInjectionPoint, afterInjectionPoint, CallingConvention::Thiscall, Args...> : public EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Thiscall, Args...>
	{
	private:
		using Key = typename EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Thiscall, Args...>::Key;
		using before_hook = injector::function_hooker_thiscall<beforeInjectionPoint, void* (Args...)>;
		using after_hook = injector::function_hooker_thiscall<afterInjectionPoint, void* (Args...)>;
	public:
		DualEvent()
		{
			this->m_hookInit = [this](EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Thiscall, Args...>* parent)
			{
				static bool bHooked[2] = { false };
				if (bHooked[0] && bHooked[1])
					return;

				if (!bHooked[0] && parent->before.getVector().size() > 0)
				{
					injector::make_static_hook<before_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						return orig(args...);
					});

					bHooked[0] = true;
				}
				if (!bHooked[1] && parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<after_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});

					bHooked[1] = true;
				}
			};
		}

		// DualEvent& operator+=(std::function<void(Args...)> cb) { before += std::move(cb); return *this; }
	};

	template <uintptr_t beforeInjectionPoint, uintptr_t afterInjectionPoint, typename... Args>
	class DualEvent<beforeInjectionPoint, afterInjectionPoint, CallingConvention::Stdcall, Args...> : public EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Stdcall, Args...>
	{
	private:
		using Key = typename EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Stdcall, Args...>::Key;
		using before_hook = injector::function_hooker_stdcall<beforeInjectionPoint, void* (Args...)>;
		using after_hook = injector::function_hooker_stdcall<afterInjectionPoint, void* (Args...)>;
	public:
		DualEvent()
		{
			this->m_hookInit = [this](EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Stdcall, Args...>* parent)
			{
				static bool bHooked[2] = { false };
				if (bHooked[0] && bHooked[1])
					return;

				if (!bHooked[0] && parent->before.getVector().size() > 0)
				{
					injector::make_static_hook<before_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);

						return orig(args...);
					});

					bHooked[0] = true;
				}
				if (!bHooked[1] && parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<after_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);

						return ret;
					});

					bHooked[1] = true;
				}
			};
		}

		// DualEvent& operator+=(std::function<void(Args...)> cb) { before += std::move(cb); return *this; }
	};

	template <uintptr_t beforeInjectionPoint, uintptr_t afterInjectionPoint, typename... Args>
	class DualEvent<beforeInjectionPoint, afterInjectionPoint, CallingConvention::Fastcall, Args...> : public EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Fastcall, Args...>
	{
	private:
		using Key = typename EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Fastcall, Args...>::Key;
		using before_hook = injector::function_hooker_fastcall<beforeInjectionPoint, void* (Args...)>;
		using after_hook = injector::function_hooker_fastcall<afterInjectionPoint, void* (Args...)>;
	public:
		DualEvent()
		{
			this->m_hookInit = [this](EventBase<FunctionAddPriority::AddBefore, beforeInjectionPoint, CallingConvention::Fastcall, Args...>* parent)
			{
				static bool bHooked[2] = { false };
				if (bHooked[0] && bHooked[1])
					return;

				if (!bHooked[0] && parent->before.getVector().size() > 0)
				{
					injector::make_static_hook<before_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						for (auto& hook : this->before.getVector())
							hook(args...);
						return orig(args...);
					});

					bHooked[0] = true;
				}
				if (!bHooked[1] && parent->after.getVector().size() > 0)
				{
					injector::make_static_hook<after_hook>([this](std::function<void* (Args...)> orig, Args... args)
					{
						void* ret = orig(args...);
						for (auto& hook : this->after.getVector())
							hook(args...);
						return ret;
					});

					bHooked[1] = true;
				}
			};
		}

		// DualEvent& operator+=(std::function<void(Args...)> cb) { before += std::move(cb); return *this; }
	};
public:
	static inline Event<FunctionAddPriority::AddBefore, 0x6526A2, CallingConvention::Cdecl> OnUpdateEvent; // Every non-game tick
	static inline Event<FunctionAddPriority::AddAfter, 0x652CDF, CallingConvention::Thiscall, cGame *> OnGameStartupEvent; // Executed after logo sequence
	static inline Event<FunctionAddPriority::AddBefore, 0x650719, CallingConvention::Thiscall, cScene *> OnSceneStartupEvent; // Executes functions if scene should be prepared
	static inline Event<FunctionAddPriority::AddBefore, 0x654237, CallingConvention::Thiscall, void *> OnSceneCleanupEvent; // Executes functions if scene wants to be cleaned
	static inline Event<FunctionAddPriority::AddBefore, 0x64D411, CallingConvention::Cdecl> OnTickEvent; // Every in-game tick
	static inline Event<FunctionAddPriority::AddBefore, 0x64D40A, CallingConvention::Cdecl> OnPauseEvent; // Every tick that is in pause
	static inline Event<FunctionAddPriority::AddBefore, 0x652651, CallingConvention::Cdecl> OnEndScene; // On render, though render is executed after the end scene call
	static inline Event<FunctionAddPriority::AddAfter, 0x651253, CallingConvention::Cdecl> OnDeviceReset; // On Device reset
	static inline Event<FunctionAddPriority::AddBefore, 0x653360, CallingConvention::Cdecl> OnApplicationStartEvent; // On first application startup function
	static inline Event<FunctionAddPriority::AddBefore, 0xB9807A, CallingConvention::Cdecl> OnPresent; // Used for rendering purposes
	static inline Event<FunctionAddPriority::AddAfter, 0x65304D, CallingConvention::Cdecl> OnHeapStartup; // On heap starting up
	static inline Event<FunctionAddPriority::AddBefore, 0x6530B1, CallingConvention::Thiscall, void*> OnHavokStartupEvent; // Havok startup
	static inline Event<FunctionAddPriority::AddBefore, 0x64F3CF, CallingConvention::Cdecl> OnGameCleanupEvent; // when game checks that it should be cleanup
	static inline DualEvent<0x652AE3, 0x652C16, CallingConvention::Cdecl> OnMainCleanupEvent; // If game cleanup was successful without any errors while closing the game, Main Cleanup is executed
};