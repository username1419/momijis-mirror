// gfl2::renderingengine::renderer::RenderState
//
// The per-draw state a render pass hands to the scene graph's pre/post-draw
// hooks. ModelInstanceNode::PreDraw takes it by reference and never reads it;
// the class is declared here so the hook's image symbol
// (_ZN...ModelInstanceNode7PreDrawERNS0_8renderer11RenderStateE) comes out with
// the argument the game gives it. No member is known yet -- nothing that takes
// the type has been read far enough to show one.
#ifndef MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERSTATE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERSTATE_H

namespace gfl2
{
    namespace renderingengine
    {
        namespace renderer
        {
            class RenderState
            {
            };
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_RENDERSTATE_H
