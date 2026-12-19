#ifndef MOMIJIS_GFL2_GFX_CTR_CTRGL_H
#define MOMIJIS_GFL2_GFX_CTR_CTRGL_H

#include <nn/types.h>

#include <nngx/nngx_init.h>

#include "gfl2/gfx/CommonGL.h"
#include "gfl2/gfx/RenderTarget.h"
#include "gfl2/system/Config.h"

// gfl2::gfx::ctr::CTRGL (RTTI index 1467, typeinfo 0x006260ac), 0x334 bytes.
// Base chain: gfl2::gfx::CommonGL (0x10 bytes, vptr + allocator + two pointers)
// -> gfl2::gfx::GLMemory. The Ghidra struct keeps the base flattened in a
// 16-byte `commonGL` field at +0x00; Present_ 0x00352bb8 reads the base's +0x08
// through it and ~CTRGL 0x00354798 tail-branches into CommonGL::~CommonGL, so
// it is the base subobject, not a member.
// vtables: 0x00648f5c (object vptr = +0x8 = 0x00648f64). Retail's
// GameSys::InitializeGlobalModules repatches the vptr of the singleton to
// 0x00648fc0, the gfl2::gfx::GFGLBase<CTRGL> table (its only slots are CTRGL's
// destructors); the port keeps the CTRGL table.
namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        class CTRGL;
    }
} // namespace gfx
} // namespace gfl2

// The device singleton pointer, defined in static_variables.h; declared here so
// CTRGL::ClearScreenCapture can reach it without the circular include.
extern gfl2::gfx::ctr::CTRGL* var_0066ed30;

class Color;
class CommandBufferJumpHelper;
class ConstantBufferElement;
class Matrix34;
class Matrix44;
class Texture;
enum Format;
enum Pool;

namespace gfl2
{
namespace gfx
{
    class Surface;
    struct SurfaceDesc;

    namespace ctr
    {
        // CTRGL::Initialize's configuration block; GameSys::InitializeGlobalModules
        // builds one on its stack and passes it straight in.
        struct CTRGLConfig
        {
            u32 dwUnk0; // +0x00 render-target block size (0x120000)
            u32 dwUnk4; // +0x04 entry capacity of its table (0x100)
            u8 bUnk8;   // +0x08 surface format id of the first surface
            u8 bUnk9;   // +0x09 surface format id of the second surface
        };

        // One of the two 0x4c-byte command-list records CTRGL::CreateInstance
        // constructs at +0x48 (ctor 0x0035053c, dtor 0x003505d8). The
        // render-target table it draws through sits at +0x08.
        struct CTRCommandList
        {
            u8 m_unk00[0x8];                      // +0x00
            gfl2::gfx::RenderTarget renderTarget; // +0x08
        };

        typedef char __size_check_CTRCommandList[(sizeof(CTRCommandList) == 0x4c) ? 1 : -1];

        // The 0xa8-byte nngx command buffer at +0x204: the 0x3c-byte head
        // request followed by its three 0x24-byte chained tails.
        struct CTRCommandBuffer
        {
            nngx::CmdBlockHead head;     // +0x00
            nngx::CmdBlockTail aTail[3]; // +0x3c
        };

        typedef char __size_check_CTRCommandBuffer[(sizeof(CTRCommandBuffer) == 0xa8) ? 1 : -1];

        // The 0x78-byte record CTRGL::CreateRenderTarget builds: the embedded
        // gfl2::gfx::Surface at +0x00, whose tail is the nngx framebuffer, and
        // the two buffer sets it fills according to the description's mode
        // (bit 0 = the main display at +0x28, bit 1 = the second at +0x4c).
        // Not gfl2::gfx::RenderTarget, the separate 0x44-byte table header in
        // gfl2/gfx/RenderTarget.h.
        struct CTRSurfaceObject
        {
            u8 m_unk00[4];                       // +0x00 Surface (GLMemory) vptr
            gfl2::gfx::IGLAllocator* pAllocator; // +0x04 the base's allocator
            u32 mode;                            // +0x08 description word copied by the Surface ctor
            u8 m_unk0c[0x10];                    // +0x0c
            s8 formatId;                         // +0x1c the description's +0x14 format id
            u8 m_unk1d[0xb];                     // +0x1d
            union
            {
                void* pBuffer0;     // +0x28 the main display's pixel buffer
                u32 bufferAddress0; // the same word as CreateRenderTarget's u32 argument
            };
            u8 format0;       // +0x2c remapped format of the main buffer
            u8 bUnk2d;        // +0x2d
            u8 pad2e[2];      // +0x2e
            u32 width0;       // +0x30
            u32 height0;      // +0x34
            u8 m_unk38[0x14]; // +0x38
            union
            {
                void* pBuffer1;     // +0x4c the second display's pixel buffer
                u32 bufferAddress1; // the same word as CreateRenderTarget's u32 argument
            };
            u8 format1;       // +0x50 remapped format of the second buffer
            u8 pad51[3];      // +0x51
            u32 width1;       // +0x54
            u32 height1;      // +0x58
            u8 m_unk5c[0x14]; // +0x5c
            u32 dwUnk70;      // +0x70 set once the target is complete
            u32 dwUnk74;      // +0x74
        };

        typedef char __size_check_CTRSurfaceObject[(sizeof(CTRSurfaceObject) == 0x78) ? 1 : -1];

        class CTRGL : public CommonGL
        {
        public:
            virtual ~CTRGL(); // slot 0 +0x00 0x00354798 _ZN4gfl23gfx3ctr5CTRGLD1Ev; slot 1 +0x04 0x0035472c _ZN4gfl23gfx3ctr5CTRGLD0Ev
            void Initialize(CTRGLConfig* pConfig); // 0x003542d8
            // Zeroes the +0x328 screen-capture word through the device pointer;
            // Initialize 0x00354524 and Main::CommonApplication::Initialize
            // 0x00328084 both write it. Static and taking an ignored pointer so
            // the null argument lands in r0 ahead of the device-pointer load,
            // which is retail's schedule; armcc inlines the body away.
            static void ClearScreenCapture(CTRGL* pUnused) { ::var_0066ed30->screenCaptureEnabled = 0; }
            void SetupMatrix(u32** ppCursor); // 0x003530ec
            static CTRSurfaceObject* CreateRenderTarget(gfl2::gfx::Surface* pSurface,
                                                        const gfl2::gfx::SurfaceDesc* pDesc,
                                                        u32 bufferSize);           // 0x0034fdf0
            void BeginScene_(void);                                                // 0x003522dc
            void SetScissor_(u32 param_1, u32 param_2, u32 param_3, u32 param_4);  // 0x0035237c
            void SetTexture_(u32 param_1, Texture* param_2);                       // 0x003523a8
            void SetViewport_(u32 param_1, u32 param_2, u32 param_3, u32 param_4); // 0x00352434
            void CreateTexture_(u32 param_1, u32 param_2, u32 param_3, u32 param_4, Format param_5,
                                Pool param_6);  // 0x00352794
            void GetBackBuffer_(void* param_1); // 0x00352848
            void GetStereoMatrix(Matrix44* param_1, Matrix34* param_2, f32 param_3, f32 param_4, Matrix44* param_5,
                                 Matrix34* param_6, Matrix44* param_7, Matrix34* param_8); // 0x003529c0
            void GetDisplayWidth_(void* param_1);                                          // 0x00352b1c
            void GetRenderTarget_(u32 param_1);                                            // 0x00352b3c
            void SetDepthStencil_(Surface* param_1);                                       // 0x00352b44
            void SetRenderTarget_(u32 param_1, Surface* param_2);                          // 0x00352b50
            void GetDisplayHeight_(void* param_1);                                         // 0x00352db8
            void ClearDepthStencil_(f32 param_1, u8 param_2);                              // 0x00352dc8
            // The third argument is the pool id; retail's symbol spells it as a
            // plain unsigned int (`jj`), not as the opaque `Pool` tag.
            void* CreateConstantBuffer_(ConstantBufferElement* param_1, u32 param_2, u32 param_3,
                                        void* param_4);                                                // 0x00353170
            void FlushAllDirtyCommand_(CommandBufferJumpHelper* param_1);                              // 0x00353270
            void GetDepthStencilBuffer_(void* param_1);                                                // 0x00353580
            void CreateTextureFromSurface_(Surface* param_1);                                          // 0x00353bc4
            void AddTransferColorBufferCommand(void* param_1);                                         // 0x00353e60
            void ClearRenderTargetDepthStencil_(u32 param_1, Color* param_2, f32 param_3, u8 param_4); // 0x00353f18
            void AddReadColorBufferToTextureCommand(Texture* param_1);                                 // 0x003541bc
            void AddTransferLinearColorBufferCommand(void* param_1, s32 param_2);                      // 0x00354248
            void EndScene_(void);                                                                      // 0x00354554
            static CTRGL* CreateInstance(CTRGL* pStorage);                                             // 0x00354600
            // Whether either of the two render-target command lists is the one
            // nngx is currently interpreting; reaches the device through
            // var_0066ed30.
            static bool IsRenderTargetCmdlistActive(); // 0x003523d8

        public:
            // +0x00 is the CommonGL base (vptr, allocator, m_unk8, m_unkC).
            u8 m_unk10[0x4];  // 0x10 CreateInstance 0x00354618 zeroes the byte at 0x10
            Surface* m_unk14; // 0x14 render-target surface: SetRenderTarget_ 0x00352b50, read by BeginScene_ 0x003522e4
            Surface* m_unk18; // 0x18 depth-stencil surface: SetDepthStencil_ 0x00352b44, read by BeginScene_ 0x00352330
            u32 m_unk1C;      // 0x1c pointer operand of FlushAllDirtyCommand_ 0x003533ec
            u32 m_unk20;      // 0x20 pointer operand of FlushAllDirtyCommand_ 0x003533ec
            u32 m_unk24;      // 0x24
            // 0x28 six operands of the transfer commands
            // (FlushAllDirtyCommand_ 0x00353270); zeroed by CreateInstance
            u32 m_unk28;
            u32 m_unk2c;
            u32 m_unk30;
            u32 m_unk34;
            u32 m_unk38;
            u32 m_unk3c;
            CTRSurfaceObject* pRenderTarget0; // 0x40 CreateRenderTarget result, Initialize 0x003544bc
            CTRSurfaceObject* pRenderTarget1; // 0x44 Initialize 0x00354510
            CTRCommandList aCommandList
                [2]; // 0x48 the two surfaces the renderer draws through, each carrying its RenderTarget at +0x08;
                     // Present_ 0x00352c3c stores per-display words at 0x94/0xa0 inside them
            u32 m_unkE0; // 0xe0 active render-target index: Initialize 0x003543f0, EndScene_ 0x0035455c, Present_ 0x00352c20
            u32 m_unkE4;  // 0xe4 zeroed by CreateInstance 0x00354654
            u32 m_unkE8;  // 0xe8 zeroed by CreateInstance 0x00354654; tested by Present_ 0x00352c28
            u32 m_unkEC;  // 0xec zeroed by CreateInstance 0x00354654
            u32 m_unkF0;  // 0xf0 zeroed by CreateInstance 0x00354700..0x00354714
            u32 m_unkF4;  // 0xf4 zeroed with m_unkF0
            u32 m_unkF8;  // 0xf8 zeroed with m_unkF0
            u32 m_unkFC;  // 0xfc zeroed with m_unkF0
            u32 m_unk100; // 0x100 zeroed with m_unkF0
            u32 m_unk104; // 0x104 zeroed with m_unkF0
            u32 m_unk108; // 0x108 set to 1 by CreateInstance 0x00354660
            nngx::Framebuffer
                m_framebuffer; // 0x10c nngx::InitFramebuffer (CreateInstance 0x00354668), refilled by BeginScene_ 0x003522dc
            u8 m_unk154[0x80]; // 0x154 nngx frame-buffer state, nngx::InitFramebufferState (CreateInstance 0x00354670)
            u8 m_unk1d4;       // 0x1d4 SetScissor_ 0x0035237c sets it to 1
            u8 m_unk1d5[0x3];  // 0x1d5
            u32 m_unk1d8;      // 0x1d8 SetScissor_ 1st argument
            u32 m_unk1dc;      // 0x1dc SetScissor_ 2nd argument
            u32 m_unk1e0;      // 0x1e0 SetScissor_ 4th argument
            u32 m_unk1e4;      // 0x1e4 SetScissor_ 3rd argument
            u32 m_unk1E8;      // 0x1e8 CreateInstance 0x00354698 writes 0x100
            u32 m_unk1EC;      // 0x1ec CreateInstance 0x0035469c writes 0x140
            u32 m_unk1F0;      // 0x1f0 CreateInstance 0x003546a0 zeroes it
            u32 m_unk1f4;      // 0x1f4 SetViewport_ 1st argument
            u32 m_unk1f8;      // 0x1f8 SetViewport_ 2nd argument
            u32 m_unk1fc;      // 0x1fc SetViewport_ 4th argument
            u32 m_unk200;      // 0x200 SetViewport_ 3rd argument
            CTRCommandBuffer m_commandBuffer; // 0x204 nngx command buffer, nngx::InitCommandBuffer
            // 0x2ac: nngx::SetDefault's five-word record; SetupMatrix 0x003530ec
            // republishes its advanced command cursor into the first word.
            union
            {
                u32 defaultState0;  // 0x2ac nngx::SetDefault result[0], Initialize 0x00354428
                u32* pMatrixCursor; // 0x2ac the same word, read and written by SetupMatrix
            };
            u32 defaultState1; // 0x2b0 Initialize 0x00354428
            u32 defaultState2; // 0x2b4 Initialize 0x00354428
            u32 defaultState3; // 0x2b8 Initialize 0x00354428
            u32 defaultState4; // 0x2bc Initialize 0x00354420, read by the clear tail 0x00353064
            u32 m_unk2c0; // 0x2c0 dirty-state bits: set by SetScissor_/SetViewport_/SetTexture_, cleared by FlushAllDirtyCommand_
            gfl2::system::Config configData; // 0x2c4 gfl2::system::InitializeConfig block, Initialize 0x00354514
            u32 screenCaptureEnabled;        // 0x328 Initialize 0x00354524, CreateInstance 0x003546e0
            u32 m_unk32c;                    // 0x32c CreateInstance 0x003546e4
            u32 m_unk330;                    // 0x330 GameSys::InitializeGlobalModules 0x003fb8ec
        };

        typedef char __size_check_CTRGL[(sizeof(CTRGL) == 0x334) ? 1 : -1];

        // GL object factories. The two blend/pixel/vertex creators take the CTRGL
        // singleton in r0 although their retail symbols spell no such parameter
        // where noted.
        void* CreateVertexBuffer(gfl2::gfx::IGLAllocator* pAllocator, s32 param1, s32 param2, u32 usage, u8 param4,
                                 const void* pData);                                            // 0x00352fe8
        void* CreateIndexBuffer(u32 size, u32 usage, u32 param2, u8 param3, const void* pData); // 0x00352f70
        void* CreatePixelShader(void* pCtrGl, const void* pCommands, u32 size);                 // 0x00353dc8
        // 0x003535bc: the retail symbol has no parameter list, yet the call site
        // passes the CTRGL singleton in r0.
        void* CreateBlendStateObject();
    } // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRGL_H
