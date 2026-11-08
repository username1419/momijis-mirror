#include <nn/types.h>

// AppLib::Fade::DemoFade (typeinfo 0x00626f28, vtable 0x0064af58): the
// demo-playback fade. It owns a heap block at +0x4 and steps a state byte at
// +0xc (0 idle, 1 allocate, 3 playing).
//   +0x00 vfunc_0  0x003d5748  update the state machine
//   +0x04 vfunc_1  0x003d58e8  advance when playing (0x0010fb58)
//   +0x08 vfunc_2  0x003d5978  advance when playing (0x0010fb60)
//   +0x0c vfunc_3  0x003d5744  empty
//   +0x10 vfunc_4  0x003d59a4  empty
//   +0x14 vfunc_5  0x003d5998  empty
//   +0x18 vfunc_6  0x003d5960  IsFinished: the block at +0x4 is gone
//   +0x1c vfunc_7  0x003d58d4  idle: state byte at +0xc is 0
//   +0x20 vfunc_8  0x003d599c  set the flag at +0x1c
//   +0x24 vfunc_9  0x004be300  get the flag at +0x1c
//   +0x28 vfunc_10 0x003d5974  empty
//   +0x2c vfunc_11 0x0035fcd0  empty
//   +0x30 vfunc_12 0x0035fcd4  empty
//   +0x34 vfunc_13 0x0035fcd8  returns 0
//   +0x38 vfunc_14 0x004b6b8c  returns 0
//   +0x3c vfunc_15 0x004b6b94  empty
namespace AppLib
{
    namespace Fade
    {
        class DemoFade
        {
        public:
            virtual void vfunc_0();      // +0x0
            virtual void vfunc_1();      // +0x4
            virtual void vfunc_2();      // +0x8
            virtual void vfunc_3();      // +0xc
            virtual void vfunc_4();      // +0x10
            virtual void vfunc_5();      // +0x14
            virtual bool vfunc_6();      // +0x18
            virtual bool vfunc_7();      // +0x1c
            virtual void vfunc_8(bool a2);  // +0x20
            virtual s32 vfunc_9();       // +0x24
            virtual void vfunc_10();     // +0x28
            virtual void vfunc_11();     // +0x2c
            virtual void vfunc_12();     // +0x30
            virtual u32 vfunc_13();      // +0x34
            virtual u32 vfunc_14();      // +0x38
            virtual void vfunc_15();     // +0x3c

        private:
            void* m_pBlock04;       // 0x4
            u8 m_unk08[4];          // 0x8
            u8 m_state0c;           // 0xc
            u8 m_unk0d[0xf];        // 0xd
            s8 m_flag1c;            // 0x1c
        };
    }
}
