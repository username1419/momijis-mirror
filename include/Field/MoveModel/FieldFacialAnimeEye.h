#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEEYE_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEEYE_H

#include <nn/types.h>

#include <Field/MoveModel/FieldFacialAnimeBase.h>

// Field::MoveModel::FieldFacialAnimeEye (typeinfo 0x00626848, vtable 0x0064a348)
// : Field::MoveModel::FieldFacialAnimeBase.
// The eye (blink) channel of the facial animation: it keeps the CharaModel it
// drives at +0x114 and switches that model's auto-blink mode.
//   +0x00 ~FieldFacialAnimeEye (complete) 0x003ae188  bare return
//   +0x04 ~FieldFacialAnimeEye (deleting) 0x003ae184  b operator delete
//   +0x08 .. +0x1c vfunc_2 .. vfunc_7    inherited from FieldFacialAnimeBase
//   +0x20 SetModel                        0x003adfe0  bind the CharaModel and enable the channel
//   +0x24 Update                        0x004209fc  per-frame blink update
//   +0x28 IsAutoBlinkEnabled                       0x003ae120  is the channel running
//   +0x2c SetAutoBlinkMode                       0x003ae090  set the blink mode (CharaModel::SetAutoBlinkMode)
//   +0x30 SetExpression                       0x003ae028  set the blink frame
//   +0x34 Reset                       0x003adff4  reset the channel
namespace Field
{
    namespace MoveModel
    {
        class FieldFacialAnimeEye : public FieldFacialAnimeBase
        {
        public:
            virtual ~FieldFacialAnimeEye();    // +0x0 complete, +0x4 deleting
            virtual void SetModel(u32 pCharaModel);  // +0x20 CharaModel*
            virtual void Update();                 // +0x24
            virtual s32 IsAutoBlinkEnabled();                 // +0x28
            virtual void SetAutoBlinkMode(u32 mode);        // +0x2c
            virtual void SetExpression();                // +0x30 the frame byte arrives in r1
            virtual void Reset();                // +0x34
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDFACIALANIMEEYE_H
