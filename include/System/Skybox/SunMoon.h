#ifndef MOMIJIS_SYSTEM_SKYBOX_SUNMOON_H
#define MOMIJIS_SYSTEM_SKYBOX_SUNMOON_H

#include <nn/types.h>

// System::Skybox::SunMoon (typeinfo 0x006272e8, vtable 0x0064babc; plain
// __class_type_info, but the destructor chains to PartsBase::~PartsBase at
// 0x003ff554 and the field block is the PartsBase one).
// The sun/moon billboards: two joint-driven parts (+0x18) built from two vertex
// buffers (+0x1c) and five index buffers (+0x20).
//   +0x00 ~SunMoon complete 0x003fea54
//   +0x04 ~SunMoon deleting 0x003fea28
//   +0x08 vfunc_2      0x003fe484  create the parts, look up the "sun_joint" and
//                                  "moon_joint" joints of the scene
//   +0x0c vfunc_3      0x003fe8c4  release the parts (2 + 5 + 2 objects)
//   +0x10 vfunc_4      0x003fe7c0  draw the parts
//   +0x14 vfunc_5      0x003ff2e8  inherited (PartsBase, already ported)
namespace System
{
    namespace Skybox
    {
        class SunMoon  // : public PartsBase
        {
        public:
            virtual ~SunMoon();                        // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pParam);        // +0x08
            virtual void vfunc_3();                    // +0x0c
            virtual void vfunc_4(void* pDrawContext);  // +0x10

        private:
            u8 m_unk04[0xc];        // 0x04
            bool m_bVisible10;      // 0x10
            bool m_bActive11;       // 0x11
            u8 m_unk012[2];         // 0x12
            float m_fValue14;       // 0x14
            void** m_pPartList18;   // 0x18, two part objects
            void** m_pVertexBuf1c;  // 0x1c, two buffers
            void** m_pIndexBuf20;   // 0x20, five buffers
            u8 m_unk024[4];         // 0x24
            s32 m_nSunJoint28;      // 0x28, -1 until looked up
            s32 m_nMoonJoint2c;     // 0x2c
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_SUNMOON_H
