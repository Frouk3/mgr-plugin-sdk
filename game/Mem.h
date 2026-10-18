#pragma once

#include <Hw.h>
#include <shared.h>

namespace Mem
{
    static inline int Startup() { return MAKE_CALL(shared::base + 0x61E1E0, int(__cdecl *)()); }
    static inline void Cleanup() { MAKE_CALL(shared::base + 0x61D400, void(__cdecl *)()); }
}

inline Hw::cHeapVariable& g_GlobalWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177BCF0); 
inline Hw::cHeapVariable& g_SceneWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177BD48);
inline Hw::cHeapVariable& g_SoundWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177BDA0);
inline Hw::cHeapVariable& g_EspWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177BDF8);
inline Hw::cHeapVariable& g_UIWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177BE50);
// inline Hw::cHeapVariable& g_ThreadWorkHeap[5]
inline Hw::cHeapVariable *g_ThreadWorkHeap = (Hw::cHeapVariable*)(shared::base + 0x177BEA8); 
inline Hw::cHeapVariable& g_CutWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C060);
inline Hw::cHeapVariable& g_BattleWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C0B8);
inline Hw::cHeapVariable& g_NinjaRunWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C110);
inline Hw::cHeapVariable& g_SignalWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C168);
inline Hw::cHeapVariable& g_ModelResourceWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C1C0);
inline Hw::cHeapVariable& g_HavokWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C218);
inline Hw::cHeapVariable& g_HavokUDWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C270);
inline Hw::cHeapVariable& g_HavokSmallWorkHeap = *(Hw::cHeapVariable*)(shared::base + 0x177C2C8);

// Physical

inline Hw::cHeapPhysical& g_CoreFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177C320);
inline Hw::cHeapPhysical& g_PlFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177C790);
inline Hw::cHeapPhysical& g_PlSkinWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177CC00);
inline Hw::cHeapPhysical& g_PlWep1FileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177D070);
inline Hw::cHeapPhysical& g_PlWep2FileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177D4E0);
inline Hw::cHeapPhysical& g_PlWep3FileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177D950);
inline Hw::cHeapPhysical& g_EmBgFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177DDC0);
inline Hw::cHeapPhysical& g_EmWpFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177E230);
inline Hw::cHeapPhysical& g_UIFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177E6A0);
inline Hw::cHeapPhysical& g_UICodecFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177EB10);
inline Hw::cHeapPhysical& g_UIMessFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177EF80);
inline Hw::cHeapPhysical& g_ShaderFileWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177F3F0);
inline Hw::cHeapPhysical& g_CutDataWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177F860);
inline Hw::cHeapPhysical& g_SaveDataWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x177FCD0);
inline Hw::cHeapPhysical& g_CoreVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1780140);
inline Hw::cHeapPhysical& g_PlVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x17805B0);
inline Hw::cHeapPhysical& g_PlSkinVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1780A20);
inline Hw::cHeapPhysical& g_PlWep1VWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1780E90);
inline Hw::cHeapPhysical& g_PlWep2VWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1781300);
inline Hw::cHeapPhysical& g_PlWep3VWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1781770);
inline Hw::cHeapPhysical& g_PlBulletVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1781BE0);
inline Hw::cHeapPhysical& g_EmBgVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1782050);
inline Hw::cHeapPhysical& g_EffectVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x17824C0);
inline Hw::cHeapPhysical& g_UIVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1782930);
inline Hw::cHeapPhysical& g_UICodecVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1782DA0);
inline Hw::cHeapPhysical& g_UIMessVWorkHeap = *(Hw::cHeapPhysical*)(shared::base + 0x1783210);