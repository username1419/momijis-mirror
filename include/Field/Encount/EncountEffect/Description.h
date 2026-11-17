#ifndef MOMIJIS_FIELD_ENCOUNT_ENCOUNTEFFECT_DESCRIPTION_H
#define MOMIJIS_FIELD_ENCOUNT_ENCOUNTEFFECT_DESCRIPTION_H

#include <nn/types.h>

// Field::Encount::EncountEffect::Description (Ghidra struct /Field/Encount/EncountEffect/Description), 0x19 bytes, not polymorphic.
namespace Field
{
namespace Encount
{
namespace EncountEffect
{
class Description
{
public:

private:
    u8 m_unk0[0x19];                             // 0x0
};

typedef char __size_check_Description[(sizeof(Description) == 0x19) ? 1 : -1];
}
}
}

#endif // MOMIJIS_FIELD_ENCOUNT_ENCOUNTEFFECT_DESCRIPTION_H
