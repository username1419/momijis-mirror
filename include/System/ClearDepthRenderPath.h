#ifndef MOMIJIS_SYSTEM_CLEARDEPTHRENDERPATH_H
#define MOMIJIS_SYSTEM_CLEARDEPTHRENDERPATH_H

#include <nn/types.h>

// System::ClearDepthRenderPath (typeinfo 0x00627324, vtable 0x0064b988,
// __si_class_type_info: gfl2::renderingengine::renderer::RenderingPipeLine::
// IRenderPath @0). A path with no members: its destructor does not even restore
// a vptr (the class is only ever used as a path object owned by the pipeline).
//   +0x00 ~ClearDepthRenderPath complete  0x003f8384  empty
//   +0x04 ~ClearDepthRenderPath deleting  0x003f8380  operator delete only
//   +0x08 inherited PresentPath body (0x0033e714, already ported)
//   +0x0c Execute                         0x003f8230  clear the depth buffer
//   +0x10 inherited PresentPath body (0x0033e708, already ported)
namespace System
{
    class ClearDepthRenderPath  // : public gfl2::renderingengine::renderer::RenderingPipeLine::IRenderPath
    {
    public:
        virtual ~ClearDepthRenderPath();           // +0x00 complete, +0x04 deleting
        virtual void Execute(void* pDrawContext);  // +0x0c
    };
}

#endif // MOMIJIS_SYSTEM_CLEARDEPTHRENDERPATH_H
