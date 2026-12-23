#ifndef MOMIJIS_ROMFS_RADERCHART_RADERCHARTBASE_H
#define MOMIJIS_ROMFS_RADERCHART_RADERCHARTBASE_H

#include <nn/types.h>

namespace gfl2
{
namespace gfx
{
    class Surface;
}
namespace math
{
    struct Vector4
    {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    };
}

namespace renderingengine
{
    namespace renderer
    {
        class RenderingPipeLine
        {
        public:
            class SceneRenderPath
            {
            public:
                struct DrawContext
                {
                    u8 m_unk00[0x78]; // 0x00..0x77
                    u16 m_u16_78;     // 0x78
                    u16 m_u16_7a;     // 0x7a
                };

                virtual ~SceneRenderPath();                            // slots 0/1
                virtual void vfunc_2();                                // slot 2
                virtual void Execute(const DrawContext& context);      // slot 3
                virtual void vfunc_4();                                // slot 4
                virtual u32 vfunc_5();                                 // slot 5
                virtual void* DrawableNodeOverride();                  // slot 6
                virtual void SetRenderTargetOverride(const gfl2::gfx::Surface* pColor,
                                                     const gfl2::gfx::Surface* pDepth); // slot 7
                virtual void ClearRenderTargetOverride(const gfl2::gfx::Surface* pColor,
                                                       const gfl2::gfx::Surface* pDepth); // slot 8
                virtual void* GetCamera();                             // slot 9

            private:
                u8 m_unk04[0x34]; // 0x04..0x37
            };
        };
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_ROMFS_RADERCHART_RADERCHARTBASE_H
