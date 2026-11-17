#ifndef MOMIJIS_FIELD_ENCOUNT_ENCOUNTEFFECT_H
#define MOMIJIS_FIELD_ENCOUNT_ENCOUNTEFFECT_H

#include <nn/types.h>

// Field::Encount::EncountEffect (typeinfo 0x006267a4, vtable 0x0064a148, no
// base, 0x34 bytes). A parameter block of the wild-encounter effect
// (the count/ratio fields read by the encounter code), only the destructor is
// virtual.
//   +0x00 ~EncountEffect (complete) 0x003a657c  bare return
//   +0x04 ~EncountEffect (deleting) 0x003a6578  b operator delete
namespace Field
{
    namespace Encount
    {
        class EncountEffect
        {
        public:
            virtual ~EncountEffect();

        private:
            u8 m_data[0x30];        // 0x04  see /Field/Encount/EncountEffect
        };
    }
}

#endif // MOMIJIS_FIELD_ENCOUNT_ENCOUNTEFFECT_H
