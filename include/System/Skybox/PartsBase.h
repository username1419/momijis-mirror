#ifndef MOMIJIS_SYSTEM_SKYBOX_PARTSBASE_H
#define MOMIJIS_SYSTEM_SKYBOX_PARTSBASE_H

#include <nn/types.h>

// System::Skybox::PartsBase (typeinfo 0x00627300, vtable 0x0064bafc, a root
// class and the base of every skybox part: ResourceManager, Sky, Cloud, Skybox,
// SunMoon and CloudySky).
//   +0x00 ~PartsBase complete      0x003ff554
//   +0x04 ~PartsBase deleting      0x003ff4c4
//   +0x08 vfunc_2                  0x003feecc  empty
//   +0x0c vfunc_3                  0x003ff3d8  empty
//   +0x10 vfunc_4                  0x003ff2f8  empty (its span also holds the
//                                             unreferenced 8-byte accessor at
//                                             0x003ff2fc: `ldrsb r0,[r0,#16]`)
//   +0x14 vfunc_5                  0x003ff2e8  set m_fValue14 + raise m_bDirty11
//                                             (shared by all five derived parts)
namespace System
{
    namespace Skybox
    {
        class PartsBase
        {
        public:
            virtual ~PartsBase();                 // +0x00 complete, +0x04 deleting
            virtual void vfunc_2();               // +0x08
            virtual void vfunc_3();               // +0x0c
            virtual void vfunc_4();               // +0x10
            virtual void vfunc_5(float value);    // +0x14

        private:
            u32 m_unk000;           // 0x000
            void* m_pHeap04;        // 0x004 released with gfl2::heap::Manager::DeleteHeap
            void* m_pObject08;      // 0x008 owns an object deleted through its vtable
            s8 m_nUnk10;            // 0x010
            bool m_bDirty11;        // 0x011
            u8 m_unk012[2];         // 0x012
            float m_fValue14;       // 0x014
            void* m_pTarget18;      // 0x018
            void* m_pTarget1c;      // 0x01c
            void* m_pTarget20;      // 0x020
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_PARTSBASE_H
