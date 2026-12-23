#ifndef MOMIJIS_GFL2_EFFECT_HANDLE_H
#define MOMIJIS_GFL2_EFFECT_HANDLE_H

#include <nn/types.h>

namespace gfl2
{
namespace Effect
{
class EmitterSet;

// gfl2::Effect::Handle: the 8-byte effect-instance handle embedded in the
// Field::Effect::EffectFes* classes at object +0x2c. GetEmitterSet returns
// emitterSet only while its id matches emitterSet->m_unk0c.
class Handle
{
public:
    EmitterSet* GetEmitterSet();

    EmitterSet* m_pEmitterSet; // 0x00
    u32 m_nEmitterSetId;       // 0x04
};

typedef char __size_check_Handle[(sizeof(Handle) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_EFFECT_HANDLE_H
