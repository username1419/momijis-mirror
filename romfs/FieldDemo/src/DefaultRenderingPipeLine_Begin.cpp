// gfl2::renderingengine::renderer::DefaultRenderingPipeLine::Begin @ code
// offset 0xfc (file 0x27c, 28-byte span).
#include <FieldDemo/DefaultRenderingPipeLine.h>

namespace gfl2
{
namespace renderingengine
{
    namespace renderer
    {
        u32 DefaultRenderingPipeLine::Begin()
        {
            u32 value = ++m_unkC0;
            if (value == 2)
                return 0;
            return 1;
        }
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2
