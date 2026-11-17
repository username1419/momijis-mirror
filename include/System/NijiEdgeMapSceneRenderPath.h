#ifndef MOMIJIS_SYSTEM_NIJIEDGEMAPSCENERENDERPATH_H
#define MOMIJIS_SYSTEM_NIJIEDGEMAPSCENERENDERPATH_H

#include <nn/types.h>

// System::NijiEdgeMapSceneRenderPath (typeinfo 0x00627284, vtable 0x0064b9cc,
// __si_class_type_info: poke_3d::renderer::EdgeMapSceneRenderPath @0).
// Outlines the model edges into an edge map. The class adds nothing to its base
// but its own (empty) complete destructor, so only the two destructor slots are
// its own; the rest of the vtable is inherited from
// poke_3d::renderer::EdgeMapSceneRenderPath (batch 90).
//   +0x00 ~NijiEdgeMapSceneRenderPath complete 0x0042f8ec  empty
//   +0x04 ~NijiEdgeMapSceneRenderPath deleting 0x003f9530
//   +0x08 Update                inherited (0x0042f770)
//   +0x0c SetupDraw/Execute     inherited (0x0042f790)
//   +0x10 vfunc_4               inherited (0x0033ea98)
//   +0x14 vfunc_5               inherited (0x0042ea0c)
//   +0x18 DrawableNodeOverride  inherited (0x0042f414)
//   +0x1c vfunc_7               inherited (0x0042f4e8)
//   +0x20 vfunc_8               inherited (0x0042f53c)
//   +0x24 vfunc_9               inherited (0x0033eb0c, already ported)
namespace System
{
    class NijiEdgeMapSceneRenderPath  // : public poke_3d::renderer::EdgeMapSceneRenderPath
    {
    public:
        virtual ~NijiEdgeMapSceneRenderPath();  // +0x00 complete, +0x04 deleting
    };
}

#endif // MOMIJIS_SYSTEM_NIJIEDGEMAPSCENERENDERPATH_H
