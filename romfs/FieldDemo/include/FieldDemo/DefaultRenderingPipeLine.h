#ifndef MOMIJIS_ROMFS_FIELDDEMO_DEFAULTRENDERINGPIPELINE_H
#define MOMIJIS_ROMFS_FIELDDEMO_DEFAULTRENDERINGPIPELINE_H

#include <gfl2/renderingengine/renderer/RenderingPipeLine.h>

namespace gfl2
{
namespace renderingengine
{
    namespace renderer
    {
        class DefaultRenderingPipeLine : public RenderingPipeLine
        {
        public:
            // Keeps the class's first non-inline virtual undefined so armcc emits no
            // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
            virtual void vptrAnchor();
            virtual ~DefaultRenderingPipeLine();
            virtual u32 Reset();                      // restarts the pipeline's per-frame state
            virtual SceneRenderPath* GetRenderPath(); // active render path while idle
            virtual u32 Begin();                      // advances the frame counter

        private:
            u8 m_pad04[0x7c];       // 0x04..0x7f
            SceneRenderPath m_path; // 0x80..0x83
            u8 m_pad84[0x3c];       // 0x84..0xbf
            u32 m_unkC0;            // 0xc0
        };
    } // namespace renderer
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_ROMFS_FIELDDEMO_DEFAULTRENDERINGPIPELINE_H
