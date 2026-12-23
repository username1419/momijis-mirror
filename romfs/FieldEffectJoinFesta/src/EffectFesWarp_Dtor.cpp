// Field::Effect::EffectFesWarp destructor pair @ file offsets 0x698 and 0x640
// (0x58 byte spans including trailing literals), plus the nested
// ModelInstance destructor pair @ 0xef0/0xec4 and ModelMotionResource
// destructor pair @ 0x11fc/0x11d8.
// Warp's destructor lives in the same TU so armcc inlines the ModelInstance
// member destructor body and the array teardown matches retail.
//
// Image symbols: _ZN5Field6Effect13EffectFesWarpD1Ev
//                _ZN5Field6Effect13EffectFesWarpD0Ev
//                _ZN5Field6Effect19EffectFesEffectBase13ModelInstanceD1Ev
//                _ZN5Field6Effect19EffectFesEffectBase13ModelInstanceD0Ev
//                _ZN5Field6Effect19EffectFesEffectBase19ModelMotionResourceD1Ev
//                _ZN5Field6Effect19EffectFesEffectBase19ModelMotionResourceD0Ev
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    EffectFesEffectBase::ModelMotionResource::~ModelMotionResource()
    {
        func_000012b0(this);
    }

    EffectFesEffectBase::ModelInstance::~ModelInstance()
    {
        func_00001768(this);
    }

    EffectFesWarp::~EffectFesWarp() {}
} // namespace Effect
} // namespace Field
