#ifndef MOMIJIS_SYSTEM_MODELRENDERPATH_H
#define MOMIJIS_SYSTEM_MODELRENDERPATH_H

#include <nn/types.h>

// System::ModelRenderPath (typeinfo 0x006272bc, vtable 0x0064b948,
// __si_class_type_info: gfl2::renderingengine::renderer::RenderingPipeLine::
// SceneRenderPath @0).
//
// The scene render path that draws the scene's models: it embeds a
// gfl2::animation::AnimationPackList at +0x38 (its second vptr, the
// "group" face, sits at +0x58) and drives the pipeline's draw managers in
// Execute. Members used by the ported code:
//   +0x04  DrawManager*                      (+0x04 of SceneRenderPath)
//   +0x38  gfl2::animation::AnimationPackList (vptr 0x00648ce8, +0x58 = +0x10 face)
//   +0x68  the scenegraph node the path draws
// Slots:
//   +0x00 ~ModelRenderPath() complete      0x003f799c
//   +0x04 ~ModelRenderPath() deleting      0x003f7908
//   +0x08 Update                           0x003f739c
//   +0x0c Execute                          0x003f74a0
//   +0x10 inherited from PresentPath  (0x0033e708, already ported)
//   +0x14 inherited from SceneRenderPath (0x0033eb14, already ported)
//   +0x18 DrawableNodeOverride             0x003f7394  returns &m_packList38
//   +0x1c inherited from SceneRenderPath (0x0033ef5c, already ported)
//   +0x20 inherited from SceneRenderPath (0x0033efa0, already ported)
//   +0x24 GetCamera                          0x003f738c  returns m_pNode68
namespace System
{
    class ModelRenderPath  // : public gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath
    {
    public:
        virtual ~ModelRenderPath();                // +0x00 complete, +0x04 deleting
        virtual void Update(void* pDrawContext);   // +0x08
        virtual void Execute(void* pDrawContext);  // +0x0c
        virtual void* DrawableNodeOverride();      // +0x18
        virtual void* GetCamera();                   // +0x24

    private:
        void* m_pDrawManager;   // 0x004
        u8 m_unk008[0x30];      // 0x008
        u8 m_packList38[0x30];  // 0x038 embedded AnimationPackList
        void* m_pNode68;        // 0x068
    };
}

#endif // MOMIJIS_SYSTEM_MODELRENDERPATH_H
