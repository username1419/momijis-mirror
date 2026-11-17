#ifndef MOMIJIS_SYSTEM_SKYBOX_CLOUDYSKY_H
#define MOMIJIS_SYSTEM_SKYBOX_CLOUDYSKY_H

#include <nn/types.h>

// System::Skybox::CloudySky (typeinfo 0x006272f4, vtable 0x0064badc; plain
// __class_type_info, but the destructor chains to PartsBase::~PartsBase at
// 0x003ff554 and the field block is the PartsBase one).
// The overcast variant of the sky: one part (+0x18) fed by one vertex buffer
// (+0x1c), with a small fade state machine (+0x26 mode, +0x28 factor, +0x2c
// speed, +0x30 frame counter) driven by vfunc_4.
//   +0x00 ~CloudySky complete 0x003fee4c
//   +0x04 ~CloudySky deleting 0x003fedc4
//   +0x08 vfunc_2      0x003fea7c  create the part, reset the fade state
//   +0x0c vfunc_3      0x003fecbc  release the part and the buffer
//   +0x10 vfunc_4      0x003feb30  advance the fade and submit the part
//   +0x14 vfunc_5      0x003ff2e8  inherited (PartsBase, already ported)
namespace System
{
    namespace Skybox
    {
        class CloudySky  // : public PartsBase
        {
        public:
            virtual ~CloudySky();                      // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pParam);        // +0x08
            virtual void vfunc_3();                    // +0x0c
            virtual void vfunc_4(void* pDrawContext);  // +0x10

        private:
            u8 m_unk04[0x14];       // 0x04
            void** m_pPartList18;   // 0x18
            void** m_pVertexBuf1c;  // 0x1c
            u8 m_unk020[6];         // 0x20
            u8 m_nMode26;           // 0x26 fade state (0 = idle, 1 = out, 2 = in)
            u8 m_unk027;            // 0x27
            float m_fFactor28;      // 0x28
            u32 m_nSpeed2c;         // 0x2c frames per step
            u32 m_nFrames30;        // 0x30 step counter
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_CLOUDYSKY_H
