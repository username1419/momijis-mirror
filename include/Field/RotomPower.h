#ifndef MOMIJIS_FIELD_ROTOMPOWER_H
#define MOMIJIS_FIELD_ROTOMPOWER_H

#include <nn/types.h>

// Field::RotomPower::RotomPowerTime (typeinfo 0x00626718, vtable 0x00649ba4).
// Holds the Rotom power meter timing; both destructor slots are trivial.
//   +0x00 ~RotomPowerTime          0x0037daa0 (bare return; the rest of the
//                                   span is two un-split helpers)
//   +0x04 deleting variant         0x0037da9c (b operator delete)

namespace Field
{
    namespace RotomPower
    {
        class RotomPowerTime
        {
        public:
            virtual ~RotomPowerTime();

        private:
            u8 m_unk4[0x40];        // 0x4, mode byte at +0x28
        };

        // Field::RotomPower::RotomPowerManager (typeinfo 0x00626724, vtable
        // 0x00649bb4). Owns one heap object at +0x24, released through its
        // vtable slot 1 by both destructors.
        //   +0x00 ~RotomPowerManager    0x0037e074
        //   +0x04 deleting variant      0x0037e030
        class RotomPowerManager
        {
        public:
            virtual ~RotomPowerManager();

        private:
            u8 m_unk4[0x20];        // 0x4
            void* m_pObject24;      // 0x24
        };
    }
}

#endif // MOMIJIS_FIELD_ROTOMPOWER_H
