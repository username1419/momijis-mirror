// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNodeFactory::vfunc_1
// @ 0x00339ca8 (retail span 0x00339ca8..0x00339cbc, 20 bytes).
//
// Slot 1 (+0x4) of the factory vtable. The factory owns the allocator it hands
// nodes out of, so teardown releases the factory through that allocator's
// `Free` slot (+0x10). The call is a tail call: whatever Free returns is this
// slot's result and the factory never regains control.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26DrawEnvResourceNodeFactory7vfunc_1Ev
//
// Lane: cpp. `pAllocator->Free(this)` loads the vptr at +0x4, takes slot +0x10
// and passes the factory in r1, which is the retail schedule.
#include <gfl2/renderingengine/scenegraph/resource/DrawEnvResourceNodeFactory.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

void DrawEnvResourceNodeFactory::vfunc_1()
{
    pAllocator->Free(this);
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
