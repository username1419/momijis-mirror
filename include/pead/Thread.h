#ifndef MOMIJIS_PEAD_THREAD_H
#define MOMIJIS_PEAD_THREAD_H

#include <nn/types.h>
#include <pead/IDisposer.h>

// pead::Thread (typeinfo 0x0062665c, vtable 0x00649a74) : pead::IDisposer,
// pead::INamable, pead::hostio::Reflexible. pead's thread object; +0x74 is the
// state (0 = created, 1 = started, 2 = stopping, 3 = stopped, 4 = joined),
// +0x78 the nn::os::Thread used for the kernel side, +0x7c the stack base.
// The destructor and the small getter slots are declared; the other slots are
// asm-only ports.
//   +0x00 ~Thread                  0x0037adf4
//   +0x04 deleting variant         0x0037ade0
//   +0x08 vfunc_2   forward to slot 0x1c      0x0037ab50
//   +0x0c vfunc_3   stop-if-matching          0x00377028
//   +0x10 vfunc_4   request stop              0x0037a820
//   +0x14 vfunc_5   start the thread          0x0037aa40
//   +0x18 vfunc_6   state transition          0x0037a970
//   +0x1c vfunc_7   wait for exit             0x0037ab5c
//   +0x20 vfunc_8   forward to slot 0x24      0x0037a938
//   +0x24 vfunc_9   vfunc_6 then vfunc_7      0x0037a944
//   +0x28 vfunc_10  set priority              0x0037a83c
//   +0x2c vfunc_11  get priority (+0x80)      0x004b8784
//   +0x30 vfunc_12  get flag (+0x68, byte)    0x004b878c
//   +0x34 vfunc_13  get stack size (+0x50)    0x004b8794
//   +0x38 vfunc_14  stack usage               0x004b879c
//   +0x3c           pure virtual
//   +0x40 vfunc_16  get stack pointer (+0x7c) 0x004b880c
namespace pead
{
    class Thread : public IDisposer
    {
    public:
        virtual ~Thread();
        virtual void vfunc_2();     // +0x08 forward to vfunc_7
        virtual u32 vfunc_11();     // +0x2c get priority (+0x80)
        virtual u8 vfunc_12();      // +0x30 get flag (+0x68, byte)
        virtual u32 vfunc_13();     // +0x34 get stack size (+0x50)
        virtual u32 vfunc_16();     // +0x40 get stack base (+0x7c)

    private:
        u8 m_unk8[0x48];            // 0x8, base pead::IDisposer covers 0x0..0x8
        u32 dwStackSize50;          // 0x50, stack size
        u8 m_unk54[0x14];           // 0x54
        u8 bFlag68;                 // 0x68
        u8 m_unk69[0x3];            // 0x69
        u32 dwId6c;                 // 0x6c
        u32 dwThreadId70;           // 0x70
        u32 dwState74;              // 0x74, 0 created 1 started 2 stopping 3 stopped 4 joined
        void* pOsThread78;          // 0x78, nn::os::Thread
        void* pStack7c;             // 0x7c, stack base
        u32 dwPriority80;           // 0x80
        u8 m_unk84[0x14];           // 0x84
    };
}

#endif // MOMIJIS_PEAD_THREAD_H
