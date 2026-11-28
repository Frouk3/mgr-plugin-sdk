#include <shared.h>
#include <EntitySystem.h>
#include <Events.h>
#include <BehaviorEmBase.h>
#include <Hw.h> // for input

class Plugin
{
public:
	Plugin()
	{
		Events::OnTickEvent += []()
			{
				if (g_Keyboard.trig(Hw::KB_O))
				{
					for (Entity* entity : g_EntitySystem.getEntityList())
					{
						if ((entity->m_AliveFlag & Entity::ALIVE_DELETE) || (entity->m_AliveFlag & Entity::ALIVE_RELEASE))
							continue;

						if ((entity->m_ObjId & OBJ_CATEGORY_MASK) != OBJ_CATEGORY_EM)
							continue;

						BehaviorEmBase* enemy = GetObjectAs<BehaviorEmBase>(entity->getBehavior()); // if it is truly an enemy class, the pointer won't be null
						if (enemy)
						{
							enemy->m_TransPos.y = -1000.0f;
							enemy->place(enemy->m_TransPos, enemy->m_Rot);
						}
					}
				}
			};
	}
} __plugin;