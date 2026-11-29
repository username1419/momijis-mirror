#ifndef MOMIJIS_APPLIB_FADE_LAYOUTFADE_H
#define MOMIJIS_APPLIB_FADE_LAYOUTFADE_H

#include <nn/types.h>

// AppLib::Fade::LayoutFade (typeinfo 0x00626f00, vtable 0x0064af10): drives a
// layout-file pane as a fade (visibility, colour animation, curves).
//   +0x00 Update  0x003d40bc  update: step the fade state machine
//   +0x04 UpdateAnimation  0x0035fccc  empty
//   +0x08 Draw  0x003d4c40  queue the layout for one frame
//   +0x0c RequestOut  0x003d3dd0  start: set the pane visible/anime and the two
//                              colour quads from the caller's colours
//   +0x10 RequestIn  0x003d4cb4  same start variant with a single colour
//   +0x14 ForceOut  0x003d4c78  restart through RequestOut with (1, speed, 0, 0)
//   +0x18 IsEnd  0x003d4b20  IsFinished
//   +0x1c IsEndStatus  0x003d42a8  CanStart
//   +0x20 SetPaused  0x003d4cac  set the flag at +0x68
//   +0x24 IsPaused  0x004be2b4  get the flag at +0x68
//   +0x28 Reset 0x003d4b98  reset
//   +0x2c SetAnimeSpeed 0x003d4424  SetAnimeSpeed
//   +0x30 StartFlash 0x003d49b0  set the flag at +0x70
//   +0x34 IsFlashing 0x003d4b18  get the flag at +0x70
//   +0x38 IsOut 0x004be2ac  get the byte at +0x80
//   +0x3c GetColors 0x004be2bc  GetColors: copy the two quads at +0x38/+0x58
//
// Layout: +0x10 app::util::G2DUtil*, +0x18 fade state, +0x1c anime kind (1..4),
// +0x20/+0x28 anime ids, +0x24/+0x2c pane ids, +0x30/+0x34 frame counters,
// +0x38/+0x58 colour quads, +0x68/+0x70/+0x80 flags.
namespace AppLib
{
    namespace Fade
    {
        class LayoutFade
        {
        public:
            virtual void Update();                            // +0x0
            virtual void UpdateAnimation();                            // +0x4
            virtual void Draw(u32 a2);                      // +0x8
            virtual void RequestOut(s32 fadeType, f32* pColor0, f32* pColor1, u32 frameCount,
                                 bool bUnk);                   // +0xc (pinned ...Ev, see the TU)
            virtual void RequestIn(s32 a2, s32 a3);              // +0x10
            virtual void ForceOut(s32 a2);                      // +0x14
            virtual bool IsEnd();                            // +0x18
            virtual bool IsEndStatus();                            // +0x1c
            virtual void SetPaused(bool a2);                     // +0x20
            virtual s32 IsPaused();                             // +0x24
            virtual void Reset();                           // +0x28
            virtual void SetAnimeSpeed(u32 a2, f32 a3);             // +0x2c
            virtual void StartFlash();                           // +0x30
            virtual s32 IsFlashing();                            // +0x34
            virtual u8 IsOut();                             // +0x38
            virtual void GetColors(void* pQuad0, void* pQuad1); // +0x3c

        private:
            u8 m_unk04[0xc];   // 0x04..0x0f (layout handle)
            void* m_pG2DUtil;  // 0x10 app::util::G2DUtil
            u8 m_unk14[4];     // 0x14..0x17
            s32 m_nState;      // 0x18
            s32 m_nFadeKind;   // 0x1c 1..4, picks the pane/anime pair below
            u32 m_dwAnimeId0;  // 0x20
            u32 m_dwPaneId0;   // 0x24
            u32 m_dwAnimeId1;  // 0x28
            u32 m_dwPaneId1;   // 0x2c
            s32 m_nFrame;      // 0x30
            s32 m_nFrameCount; // 0x34
            u8 m_unk38[0x30];  // 0x38..0x67 the two colour quads
            s8 m_flag68;       // 0x68
            u8 m_unk69[7];     // 0x69..0x6f
            s8 m_flag70;       // 0x70
            u8 m_unk71[0xf];   // 0x71..0x7f
            u8 m_flag80;       // 0x80
        };
    }
}

#endif // MOMIJIS_APPLIB_FADE_LAYOUTFADE_H
