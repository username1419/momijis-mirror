#include <nn/types.h>

// AppLib::Fade::LayoutFade (typeinfo 0x00626f00, vtable 0x0064af10): drives a
// layout-file pane as a fade (visibility, colour animation, curves).
//   +0x00 vfunc_0  0x003d40bc  update: step the fade state machine
//   +0x04 vfunc_1  0x0035fccc  empty
//   +0x08 vfunc_2  0x003d4c40  queue the layout for one frame
//   +0x0c vfunc_3  0x003d3dd0  start: set the pane visible/anime and the two
//                              colour quads from the caller's colours
//   +0x10 vfunc_4  0x003d4cb4  same start variant with a single colour
//   +0x14 vfunc_5  0x003d4c78  restart through vfunc_3 with (1, speed, 0, 0)
//   +0x18 vfunc_6  0x003d4b20  IsFinished
//   +0x1c vfunc_7  0x003d42a8  CanStart
//   +0x20 vfunc_8  0x003d4cac  set the flag at +0x68
//   +0x24 vfunc_9  0x004be2b4  get the flag at +0x68
//   +0x28 vfunc_10 0x003d4b98  reset
//   +0x2c vfunc_11 0x003d4424  SetAnimeSpeed
//   +0x30 vfunc_12 0x003d49b0  set the flag at +0x70
//   +0x34 vfunc_13 0x003d4b18  get the flag at +0x70
//   +0x38 vfunc_14 0x004be2ac  get the byte at +0x80
//   +0x3c vfunc_15 0x004be2bc  GetColors: copy the two quads at +0x38/+0x58
//
// Layout: +0x0c layout handle, +0x10 app::util::G2DUtil*, +0x18 fade state,
// +0x1c anime kind, +0x20/+0x28 anime ids, +0x24 pane id, +0x2c pane id,
// +0x30/+0x34 frame counters, +0x38/+0x58 colour quads, +0x68/+0x70/+0x80 flags.
namespace AppLib
{
    namespace Fade
    {
        class LayoutFade
        {
        public:
            virtual void vfunc_0();                                  // +0x0
            virtual void vfunc_1();                                  // +0x4
            virtual void vfunc_2(u32 a2);                            // +0x8
            virtual void vfunc_3(s32 a2, f32 a3, f32 a4);            // +0xc
            virtual void vfunc_4(s32 a2, s32 a3);                    // +0x10
            virtual void vfunc_5(s32 a2);                            // +0x14
            virtual bool vfunc_6();                                  // +0x18
            virtual bool vfunc_7();                                  // +0x1c
            virtual void vfunc_8(bool a2);                           // +0x20
            virtual s32 vfunc_9();                                   // +0x24
            virtual void vfunc_10();                                 // +0x28
            virtual void vfunc_11(u32 a2, f32 a3);                   // +0x2c
            virtual void vfunc_12();                                 // +0x30
            virtual s32 vfunc_13();                                  // +0x34
            virtual u8 vfunc_14();                                   // +0x38
            virtual void vfunc_15(void* pQuad0, void* pQuad1);       // +0x3c

        private:
            u8 m_unk04[0x64];   // 0x04 (layout handle, G2DUtil, state, ids, colours)
            s8 m_flag68;        // 0x68
            u8 m_unk69[7];      // 0x69
            s8 m_flag70;        // 0x70
            u8 m_unk71[0xf];    // 0x71
            u8 m_flag80;        // 0x80
        };
    }
}
