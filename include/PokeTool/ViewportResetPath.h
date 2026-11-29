#ifndef MOMIJIS_POKETOOL_VIEWPORTRESETPATH_H
#define MOMIJIS_POKETOOL_VIEWPORTRESETPATH_H

// PokeTool::ViewportResetPath (typeinfo 0x00627aa0, vtable 0x0064cf3c), a
// gfl2::renderingengine::renderer::RenderingPipeLine::IRenderPath. It resets
// the CTRGL viewport/scissor from the frame's size fields.
//   +0x00 ~ViewportResetPath complete  0x00444024  empty
//   +0x04 ~ViewportResetPath deleting  0x00444020
//   +0x08 vfunc_2 (inherited)          0x0033e714  RenderingPipeLine::PresentPath::vfunc_2
//   +0x0c Execute                      0x00443e90  render body
//   +0x10 vfunc_4 (inherited)          0x0033e708  RenderingPipeLine::PresentPath::vfunc_4
namespace PokeTool
{
    class ViewportResetPath
    {
    public:
        virtual ~ViewportResetPath();  // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();        // +0x08 (inherited)
        virtual void Execute();        // +0x0c
        virtual void vfunc_4();        // +0x10 (inherited)
    };
}

#endif // MOMIJIS_POKETOOL_VIEWPORTRESETPATH_H
