#ifndef MOMIJIS_SYSTEM_NIJIOUTLINEPOSTSCENERENDERPATH_H
#define MOMIJIS_SYSTEM_NIJIOUTLINEPOSTSCENERENDERPATH_H

#include <nn/types.h>

// System::NijiOutLinePostSceneRenderPath (typeinfo 0x00627290, vtable 0x0064b9fc,
// __si_class_type_info: poke_3d::renderer::OutLinePostRenderPath @0).
// The post-processing path that draws the outline buffer on top of the frame.
// As with the edge map path, the class only owns its two destructor slots; the
// Execute slot is inherited from poke_3d::renderer::OutLinePostRenderPath
// (batch 89).
//   +0x00 ~NijiOutLinePostSceneRenderPath complete 0x003f965c  tail-calls the base dtor
//   +0x04 ~NijiOutLinePostSceneRenderPath deleting 0x003f9648
//   +0x08 inherited PresentPath body  (0x0033e714, already ported)
//   +0x0c Execute inherited (0x0042e2bc)
//   +0x10 inherited PresentPath body  (0x0033e708, already ported)
namespace System
{
    class NijiOutLinePostSceneRenderPath  // : public poke_3d::renderer::OutLinePostRenderPath
    {
    public:
        virtual ~NijiOutLinePostSceneRenderPath();  // +0x00 complete, +0x04 deleting
    };
}

#endif // MOMIJIS_SYSTEM_NIJIOUTLINEPOSTSCENERENDERPATH_H
