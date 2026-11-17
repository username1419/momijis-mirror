#ifndef MOMIJIS_SYSTEM_SKYBOX_CLOUD_H
#define MOMIJIS_SYSTEM_SKYBOX_CLOUD_H

#include <nn/types.h>

// System::Skybox::Cloud (typeinfo 0x006272d4, vtable 0x0064ba8c; plain
// __class_type_info, but the destructor chains to PartsBase::~PartsBase at
// 0x003ff554 and the field block is the PartsBase one).
// The cloud layer: two parts instead of the sky's one.
//   +0x00 ~Cloud complete 0x003fd85c
//   +0x04 ~Cloud deleting 0x003fd830
//   +0x08 vfunc_2      0x003fd4fc  create the two parts and enable the layer
//   +0x0c vfunc_3      0x003fd674  release the parts
//   +0x10 vfunc_4      0x003fd5d8  draw the two parts
//   +0x14 vfunc_5      0x003ff2e8  inherited (PartsBase, already ported)
namespace System
{
    namespace Skybox
    {
        class Cloud  // : public PartsBase
        {
        public:
            virtual ~Cloud();                          // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pParam);        // +0x08
            virtual void vfunc_3();                    // +0x0c
            virtual void vfunc_4(void* pDrawContext);  // +0x10

        private:
            u8 m_unk04[0xc];        // 0x04
            bool m_bVisible10;      // 0x10
            bool m_bActive11;       // 0x11
            u8 m_unk012[2];         // 0x12
            float m_fValue14;       // 0x14
            void** m_pPartList18;   // 0x18
            void** m_pSlot1c;       // 0x1c
            void** m_pSlotArray20;  // 0x20, two entries
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_CLOUD_H
