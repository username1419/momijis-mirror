#include <nn/types.h>

// AppLib::Fade::DemoFade (typeinfo 0x00626f28, vtable 0x0064af58): the
// demo-playback fade. It owns a heap block at +0x4 and steps a state byte at
// +0xc (0 idle, 1 allocate, 3 playing).
//   +0x00 Update  0x003d5748  update the state machine
//   +0x04 UpdateAnimation  0x003d58e8  advance when playing (0x0010fb58)
//   +0x08 Draw  0x003d5978  advance when playing (0x0010fb60)
//   +0x0c RequestOut  0x003d5744  empty
//   +0x10 RequestIn  0x003d59a4  empty
//   +0x14 ForceOut  0x003d5998  empty
//   +0x18 IsEnd  0x003d5960  IsFinished: the block at +0x4 is gone
//   +0x1c IsEndStatus  0x003d58d4  idle: state byte at +0xc is 0
//   +0x20 SetPaused  0x003d599c  set the flag at +0x1c
//   +0x24 IsPaused  0x004be300  get the flag at +0x1c
//   +0x28 Reset 0x003d5974  empty
//   +0x2c SetAnimeSpeed 0x0035fcd0  empty
//   +0x30 StartFlash 0x0035fcd4  empty
//   +0x34 IsFlashing 0x0035fcd8  returns 0
//   +0x38 IsOut 0x004b6b8c  returns 0
//   +0x3c GetColors 0x004b6b94  empty
namespace AppLib
{
    namespace Fade
    {
        class DemoFade
        {
        public:
            virtual void Update();      // +0x0
            virtual void UpdateAnimation();      // +0x4
            virtual void Draw();      // +0x8
            virtual void RequestOut();      // +0xc
            virtual void RequestIn();      // +0x10
            virtual void ForceOut();      // +0x14
            virtual bool IsEnd();      // +0x18
            virtual bool IsEndStatus();      // +0x1c
            virtual void SetPaused(bool a2);  // +0x20
            virtual s32 IsPaused();       // +0x24
            virtual void Reset();     // +0x28
            virtual void SetAnimeSpeed();     // +0x2c
            virtual void StartFlash();     // +0x30
            virtual u32 IsFlashing();      // +0x34
            virtual u32 IsOut();      // +0x38
            virtual void GetColors();     // +0x3c

        private:
            void* m_pBlock04;       // 0x4
            u8 m_unk08[4];          // 0x8
            u8 m_state0c;           // 0xc
            u8 m_unk0d[0xf];        // 0xd
            s8 m_flag1c;            // 0x1c
        };
    }
}
