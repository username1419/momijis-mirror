// gfl2::gfx::ctr::CTRGL::CreateInstance @ 0x00354600 (292-byte retail span,
// 0x00354600..0x00354724, including the 3-word literal pool).
// Allocates the renderer object from the GL allocator, runs the
// gfl2::gfx::CommonGLE base constructor in place, publishes the CTRGL vptr and
// initialises every sub-object: the two 0x4c-byte CTRCommandList surfaces at
// +0x48 (each carries its gfl2::gfx::RenderTarget record at +0x08), the nngx
// framebuffer at +0x10c, the frame-buffer state at +0x154, the scissor and
// viewport defaults, the command buffer at +0x204, the five default-state words
// and the 25-word display configuration at +0x2c4. Finally it publishes the
// object in the renderer device pointer at 0x0066ed30, which
// gfl2::gfx::ctr::CTRGL::Initialize is then called through.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL14CreateInstanceEv
//
// Lane: semantic. Retail keeps the constant zero in r4 and materialises the
// vector-constructor arguments in a different order around
// __aeabi_vec_ctor_nocookie_nodtor; armcc 4.1 b894 uses r5 for the zero and
// hoists the +0x48 argument add. The 292-byte section fills the span.
#include <nn/types.h>

#include <gfl2/gfx/ctr/CTRGL.h>

// gfl2::gfx::CommonGLE::CommonGLE (0x00354a60): the in-place base constructor,
// returning the object in r0.
extern "C" void* _ZN4gfl23gfx9CommonGLEC1Ev();
// armlib's array constructor, used for the two 0x4c-byte CTRCommandLists.
extern "C" void __aeabi_vec_ctor_nocookie_nodtor(void* pArray, void* pConstructor, u32 elementSize, u32 count);
// The nngx state-block initialisers (nngx/nngx_init.h). Retail threads the object
// pointer through them because they return their first argument in r0, although
// the header declares InitFramebufferState void.
extern "C" void* _ZN4nngx15InitFramebufferEPNS_11FramebufferE(void* pFramebuffer); // nngx::InitFramebuffer
extern "C" void* _ZN4nngx20InitFramebufferStateEPv(void* pState);                  // nngx::InitFramebufferState
extern "C" void* _ZN4nngx17InitCommandBufferEPNS_12CmdBlockHeadE(void* pBlock);    // nngx::InitCommandBuffer
// nngx::SetDefault (0x0016f254) and the default-colour builder (0x00279108)
extern "C" void* nngxSetDefault(void* pState, u32 value);
extern "C" void* nngxSetDefaultColor(void* pColor);

// 0x0066ed30, the renderer device pointer (raw data tail, declared only).
extern "C" u8* g_pCtrGlDevice;

namespace
{

enum
{
    CTRGL_VTABLE = 0x00648f64, // CTRGL's vtable (0x00648f5c) + 8
    COMMAND_LIST_SIZE = 0x4c,
};

// gfl2::gfx::ctr::CTRCommandList::CTRCommandList
const u32 COMMAND_LIST_CTOR = 0x0035053c;
const u32 COMMAND_LIST_COUNT = 2;

} // namespace

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        CTRGL* CTRGL::CreateInstance()
        {
            u8* p = (u8*)_ZN4gfl23gfx9CommonGLEC1Ev();
            CTRGL* pObject = (CTRGL*)p;
            *(const void**)p = (const void*)CTRGL_VTABLE;

            // ---- base state at +0x10..+0x24 and the two surface slots ----
            pObject->m_unk10[0] = 0;
            pObject->m_unk14 = 0;  // render-target surface
            pObject->m_unk18 = 0;  // depth-stencil surface
            *(u32*)(p + 0x1c) = 0; // m_unk1C
            *(u32*)(p + 0x20) = 0; // m_unk1C + 4
            *(u32*)(p + 0x24) = 0; // m_unk1C + 8
            pObject->pRenderTarget0 = 0;
            pObject->pRenderTarget1 = 0;

            // ---- the two CTRCommandList objects at +0x48 and +0x94 ----
            __aeabi_vec_ctor_nocookie_nodtor(p + 0x48, (void*)COMMAND_LIST_CTOR, COMMAND_LIST_SIZE, COMMAND_LIST_COUNT);

            // ---- frame-buffer bookkeeping at +0xe0..+0x108 ----
            *(u32*)(p + 0xe0) = 0;  // m_unkE0 active render-target index
            *(u32*)(p + 0xe4) = 0;  // m_unkE4
            *(u32*)(p + 0xe8) = 0;  // m_unkE4 + 4
            *(u32*)(p + 0xec) = 0;  // m_unkE4 + 8
            *(u32*)(p + 0x108) = 1; // m_unk108

            // ---- nngx framebuffer at +0x10c, its state at +0x154 ----
            u8* pState = (u8*)_ZN4nngx20InitFramebufferStateEPv(
                (u8*)_ZN4nngx15InitFramebufferEPNS_11FramebufferE(p + 0x10c) + 0x48);

            // Scissor and viewport defaults: the CTRGL fields at +0x1d4..+0x200.
            pState[0x80] = 1;               // +0x1d4 m_unk1d4
            *(u32*)(pState + 0x84) = 0;     // +0x1d8 m_unk1d8
            *(u32*)(pState + 0x8c) = 0xf0;  // +0x1e0 m_unk1e0
            *(u32*)(pState + 0x88) = 0;     // +0x1dc m_unk1dc
            *(u32*)(pState + 0x90) = 0x140; // +0x1e4 m_unk1e4
            *(u32*)(pState + 0x94) = 0x100; // +0x1e8 m_unk1E8
            *(u32*)(pState + 0x98) = 0x140; // +0x1ec m_unk1E8 + 4
            *(u32*)(pState + 0x9c) = 0;     // +0x1f0 m_unk1E8 + 8
            *(u32*)(pState + 0xa0) = 0;     // +0x1f4 m_unk1f4
            *(u32*)(pState + 0xa4) = 0;     // +0x1f8 m_unk1f8
            *(u32*)(pState + 0xa8) = 0xf0;  // +0x1fc m_unk1fc
            *(u32*)(pState + 0xac) = 0x140; // +0x200 m_unk200

            // ---- command buffer at +0x204, default state words at +0x2ac ----
            nngxSetDefault((u8*)_ZN4nngx17InitCommandBufferEPNS_12CmdBlockHeadE(pState + 0xb0) + 0xa8, 0);
            *(u32*)(p + 0x2c0) = 0;         // m_unk2c0 dirty-state bits
            nngxSetDefaultColor(p + 0x2c4); // the default-state block that becomes configData

            // ---- remaining base/new-object fields ----
            *(u32*)(p + 0x328) = 0; // screenCaptureEnabled
            *(u32*)(p + 0x32c) = 0; // m_unk32c
            *(u32*)(p + 0x28) = 0;  // m_unk28
            *(u32*)(p + 0x34) = 0;
            *(u32*)(p + 0x2c) = 0;
            *(u32*)(p + 0x38) = 0;
            *(u32*)(p + 0x30) = 0;
            *(u32*)(p + 0x3c) = 0;
            *(u32*)(p + 0xf0) = 0; // m_unkF0
            *(u32*)(p + 0xfc) = 0;
            *(u32*)(p + 0xf4) = 0;
            *(u32*)(p + 0x100) = 0;
            *(u32*)(p + 0xf8) = 0;
            *(u32*)(p + 0x104) = 0;

            g_pCtrGlDevice = p;
            return (CTRGL*)p;
        }
    } // namespace ctr
} // namespace gfx
} // namespace gfl2
