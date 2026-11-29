#ifndef MOMIJIS_SYSTEM_MOTIONBLUR_H
#define MOMIJIS_SYSTEM_MOTIONBLUR_H

#include <nn/types.h>

// System::MotionBlur (typeinfo 0x0062722c, vtable 0x0064b8e0,
// __si_class_type_info: gfl2::renderingengine::renderer::RenderingPipeLine::
// SceneRenderPath @0, which itself derives ...::IRenderPath).
//
// A scene render path that renders the scene once more into a small texture,
// blurs it and composites it behind the scene. Members used by the ported code:
//   +0x04  DrawManager*                         (+0x04 of SceneRenderPath)
//   +0x44  gfl2::animation::AnimationPackList    (+0x44)
//   +0xdc  scenegraph root (DagNode)
//   +0xe0  model with an animation controller
//   +0xec  second AnimationPackList
//   +0xb8  frame id the blur starts on, +0xbc "first frame seen",
//   +0xc1 "enabled", +0xc8 the small render target surface.
// Slots:
//   +0x00 ~MotionBlur() complete     0x003f63dc
//   +0x04 ~MotionBlur() deleting     0x003f6330
//   +0x08 vfunc_2                    0x003f5ccc  per-frame update + draw prep
//   +0x0c vfunc_3                    0x003f5d48  capture the colour buffer
//   +0x10 vfunc_4                    0x003f58ec  no-op
//   +0x14 vfunc_5                    inherited from SceneRenderPath (0x0033eb14)
//   +0x18 DrawableNodeOverride                    0x003f596c  returns &m_packE c
//   +0x1c SetRenderTargetOverride    inherited from SceneRenderPath (0x0033ef5c)
//   +0x20 vfunc_8                    0x003f5974  no-op
//   +0x24 GetCamera                    0x003f5864  returns &m_unk44
namespace System
{
    class MotionBlur  // : public gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath
    {
    public:
        virtual ~MotionBlur();  // +0x00 complete, +0x04 deleting
        virtual void Update(void* pDrawContext);  // +0x08
        virtual void Execute(void* pDrawContext);  // +0x0c
        virtual void vfunc_4();                    // +0x10
        virtual void* DrawableNodeOverride();                   // +0x18
        virtual void vfunc_8();                    // +0x20
        virtual void* GetCamera();                   // +0x24

        // The two embedded AnimationPackLists: slot 0x18 answers the one at
        // +0xec, slot 0x24 the one at +0x44.  Inline so the class layout stays
        // that of the real SceneRenderPath base.
        void* FirstAnimationPackList() { return (u8*)this + 0x44; }
        void* SecondAnimationPackList() { return (u8*)this + 0xec; }
    };
}

#endif // MOMIJIS_SYSTEM_MOTIONBLUR_H
