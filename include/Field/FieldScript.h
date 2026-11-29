#ifndef MOMIJIS_FIELD_FIELDSCRIPT_H
#define MOMIJIS_FIELD_FIELDSCRIPT_H

#include <nn/types.h>

// Field script pawns: Field::FieldScript::ScriptObject (typeinfo 0x00626740,
// vtable 0x00649bf4) derives from PawnScript::PawnObject -> gfl2::pawn::Pawn ->
// gfl2::pawn::PawnBase, and InitObject (0x00626734, vtable 0x00649bc4) and
// RegularObject (0x0062674c, vtable 0x00649c20) derive from it. Slots 2..5, 7
// and 8 are gfl2::pawn::Pawn's (already ported) and inherited by all three.
//
// ScriptObject:
//   +0x00 ~ScriptObject            0x00382cf0 (b PawnBase's destructor 0x00362d4c)
//   +0x04 deleting variant         0x00382cdc
//   +0x18 vfunc_6                  0x0015ae78  (PawnBase::vfunc_6 + register pawn fn)
//
// InitObject (inherits slot 6):
//   +0x00 ~InitObject              0x00382cec (bare return)
//   +0x04 deleting variant         0x0037e95c
//   +0x24 vfunc_9 (script step)    0x00362a54
//
// RegularObject:
//   +0x00 ~RegularObject           0x003833fc (frees the list at +0xb0)
//   +0x04 deleting variant         0x00383364
//   +0x18 vfunc_6                  0x00382f98
//   +0x1c vfunc_7                  0x003832ac
//   +0x24 vfunc_9 (script step)    0x00382fc4
namespace Field
{
    namespace FieldScript
    {
        class ScriptObject
        {
        public:
            virtual ~ScriptObject();
            virtual void Setup(void* pSource, int size);   // 0x0015ae78, PawnBase's step slot for every script pawn

        protected:
            u8 m_unk4[0x44];        // 0x4
            void * m_unk48;         // 0x48
            u8 m_unk4c[0x4c];       // 0x4c
            u8 m_flag98;            // 0x98
            u8 m_flag99;            // 0x99
            u8 m_unk9a[2];          // 0x9a
            u32 m_value9c;          // 0x9c
        };

        class InitObject : public ScriptObject
        {
        public:
            virtual ~InitObject();
        };

        class RegularObject : public ScriptObject
        {
        public:
            virtual ~RegularObject();
            virtual void Setup(void* pSource, int size);   // 0x00382f98, the object's script step

        private:
            u8 m_unkA0[0x10];       // 0xa0
            u8 m_listB0[8];         // 0xb0, intrusive list head + count
        };

        // Field::FieldScript::ScriptTrialModel (typeinfo 0x00626758, vtable 0x00649c50).
        // Holds the three float/Vec pairs of the trial (Rotom power) model.
        //   +0x00 ~ScriptTrialModel        0x0038cac4 (vptr 0x00649c58, then the
        //                                  shared release routine 0x0038c974)
        //   +0x04 deleting variant         0x0038caa0
        class ScriptTrialModel
        {
        public:
            virtual ~ScriptTrialModel();

        private:
            u8 m_unk4[0x24];        // 0x4
        };

        // Field::FieldScript::ScriptEffectManager (typeinfo 0x00626760, vtable
        // 0x00649c60). Both destructor slots are trivial.
        //   +0x00 ~ScriptEffectManager     0x00390a18 (bare return)
        //   +0x04 deleting variant         0x00390a14
        class ScriptEffectManager
        {
        public:
            virtual ~ScriptEffectManager();
        };

        // Field::FieldScript::ScriptBoxEvenListener (typeinfo 0x00626768, vtable
        // 0x00649c70) : App::Event::BoxEventListener. Turns the pc-box events into
        // field-script work values.
        //   +0x00 OnBoxEvent               0x00390a1c
        //   +0x04 vfunc_1                  0x002dccb8 (shared no-op, owned by
        //                                  NetLib::Error::NijiNetworkErrorListener)
        class ScriptBoxEvenListener
        {
        public:
            virtual void OnBoxEvent(int a2, unsigned a3, unsigned a4, unsigned a5);
            virtual void SetTargetPokemonId();   // +0x04 shared no-op

        private:
            u8 m_unk4[4];           // 0x4
            u8 m_kind8;             // 0x8
        };
    }
}

#endif // MOMIJIS_FIELD_FIELDSCRIPT_H
