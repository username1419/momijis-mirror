#ifndef MOMIJIS_SYSTEM_SKYBOX_SKY_H
#define MOMIJIS_SYSTEM_SKYBOX_SKY_H

#include <nn/types.h>

// System::Skybox::Sky (typeinfo 0x006272c8, vtable 0x0064ba6c; the type_info
// object is a plain __class_type_info, but retail's destructor chains to
// System::Skybox::PartsBase::~PartsBase at 0x003ff554 and the class uses the
// PartsBase field block at +0x0c..+0x20).
//   +0x00 ~Sky complete 0x003fd4d4
//   +0x04 ~Sky deleting 0x003fd4a8
//   +0x08 vfunc_2      0x003ff304  create the buffers and enable the part
//   +0x0c vfunc_3      0x003fd358  release the three parts
//   +0x10 vfunc_4      0x00429bd8  draw the part (position + draw call)
//   +0x14 vfunc_5      0x003ff2e8  inherited (PartsBase, already ported)
namespace System
{
    namespace Skybox
    {
        class Sky  // : public PartsBase
        {
        public:
            virtual ~Sky();                       // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pParam);   // +0x08
            virtual void vfunc_3();               // +0x0c
            virtual void vfunc_4(void* pDrawContext);  // +0x10

        private:
            u8 m_unk04[8];          // 0x04
            u32 m_nPartCount0c;     // 0x0c
            s8 m_nEnabled10;        // 0x10
            bool m_bActive11;       // 0x11
            u8 m_unk012[2];         // 0x12
            float m_fValue14;       // 0x14
            void** m_pPartList18;   // 0x18
            void** m_pSlot1c;       // 0x1c
            void** m_pSlotArray20;  // 0x20
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_SKY_H
