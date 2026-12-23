// gfl2::renderingengine::renderer::DefaultRenderingPipeLine::GetRenderPath @ code
// offset 0xe8 (file 0x268, 20-byte span).
#include <FieldDemo/DefaultRenderingPipeLine.h>

namespace gfl2
{
namespace renderingengine
{
    namespace renderer
    {
        DefaultRenderingPipeLine::SceneRenderPath* DefaultRenderingPipeLine::GetRenderPath()
        {
            if (m_unkC0 != 0)
                return NULL;
            return &m_path;
        }
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2
