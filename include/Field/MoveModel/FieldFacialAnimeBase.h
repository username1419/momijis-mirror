#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEBASE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEBASE_H

#include <nn/types.h>

// Field::MoveModel::FieldFacialAnimeBase (typeinfo 0x006269b4, vtable
// 0x0064a3c4, no base). Base of FieldFacialAnimeEye and FieldFacialAnimeMouth:
// a keyframe list played back by the facial animation driver.
//   +0x00 ~FieldFacialAnimeBase                0x003ae674  bare return
//   +0x04 deleting variant                     0x003ae670  b operator delete
//   +0x08 ResetKeys  (reset, collect keys)       0x003ae4b0
//   +0x0c AddKey  (append key)                0x003ae588
//   +0x10 Start  (start playback)            0x003ae508
//   +0x14 GetNextKey  (next key frame)            0x003ae5e8
//   +0x18 IsPlaying  (is playing)                0x003ae65c
//   +0x1c IsCollecting  (is collecting)             0x003ae648
//   +0x20 SetTarget  (set target)                0x003ae490
//   +0x24 Update  (bare return)               0x003ae498
//   +0x28 GetTalkState (return 0)                  0x003ae4a8
//   +0x2c SetTalking (bare return)               0x003ae4a4
//   +0x30 SetExpression (bare return)               0x003ae4a0
//   +0x34 Reset (bare return)               0x003ae49c
namespace Field
{
    namespace MoveModel
    {
        class FieldFacialAnimeBase
        {
        public:
            virtual ~FieldFacialAnimeBase();   // +0x0 complete, +0x4 deleting
            virtual s32 ResetKeys();             // +0x08 reset, start collecting
            virtual s32 AddKey(u32, u32);     // +0x0c append one key
            virtual s32 Start();             // +0x10 start playback
            virtual s32 GetNextKey();             // +0x14 next key
            virtual bool IsPlaying();            // +0x18 playing?
            virtual bool IsCollecting();            // +0x1c collecting?
            virtual void SetTarget(u32);         // +0x20 set target
            virtual void Update();            // +0x24
            virtual s32 GetTalkState();            // +0x28
            virtual void SetTalking(u32);        // +0x2c
            virtual void SetExpression();           // +0x30
            virtual void Reset();           // +0x34

            u8  m_state;        // 0x04  3 = collecting, 4 = playing, 5 = finished
            u32 m_keyIndex;     // 0x08
            u32 m_frame;        // 0x0c
            u32 m_keyCount;     // 0x10
        private:
            u32 m_keys[0x20][2]; // 0x14  0x100 bytes of {frame, value} pairs
            u32 m_target114;    // 0x114
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEBASE_H
