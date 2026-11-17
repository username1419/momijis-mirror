// gfl2::gfx::ctr::CTRGL::CreateInstance @ 0x00354600 (292-byte retail span,
// 0x00354600..0x00354724: the body plus the first of its three literal-pool
// words; the other two open the next function row).
// Runs the gfl2::gfx::CommonGLE base constructor on the 0x334-byte block that
// GameSys::InitializeGlobalModules reserved for the renderer, publishes the CTRGL
// vptr and initialises every sub-object: the two CTRCommandList records at
// +0x48, the nngx framebuffer at +0x10c with its state at +0x154, the scissor
// and viewport defaults at +0x1d4, the command buffer at +0x204 and the default
// render state at +0x2ac. It then publishes the object in the renderer device
// pointer at 0x0066ed30 and returns it, so gfl2::gfx::ctr::CTRGL::Initialize
// runs against it.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL14CreateInstanceEPS2_
//
// Lane: semantic. Retail keeps the constant zero in r4 and re-derives the
// object base from the array constructor's return (`sub r0, r0, #0x48`); the
// member-access source below keeps the base live in r4 across that call, so
// armcc 4.1 b894 puts the zero in r5 and the +0x108 flag in r6. The 292-byte
// section fills the span.
//
// One deliberate exception to the no-cast rule: C++ has no expression that
// stores a vptr, and retail republishes CTRGL's table over the base's after
// CommonGLE's constructor, so that single word is written through the object's
// address (see the comment at the store). notes/vptr_store_generation.md records
// the inline-constructor spellings that were rejected here.
#include <new>

#include <nn/types.h>

#include <gfl2/gfx/CommonGLE.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <nngx/nngx_init.h>

#include <static_variables.h>

namespace
{

enum
{
    CTRGL_VTABLE = 0x00648f64, // CTRGL's vtable (0x00648f5c) + 8
    COMMAND_LIST_COUNT = 2,
};

} // namespace

// ---- callees that are still raw stubs ----

extern "C" void _ZN4gfl23gfx3ctr14CTRCommandListC1Ev(void); // gfl2::gfx::ctr::CTRCommandList::CTRCommandList (0x0035053c)

// ---- entry points no header declares ----

// nngxSetDefault (0x0016f254) fills the five-word default render state at +0x2ac
// and returns it; nngxSetDefaultColor (0x00279108) clears the two colour floats
// of the config record at +0x2c4. Both are image symbols with no header
// declaration.
extern "C" u32* nngxSetDefault(void* pState, u32 value);
extern "C" void* nngxSetDefaultColor(void* pColor);

// armlib's array constructor (0x00100050): `new CTRCommandList[2]` cannot reach
// it while the element constructor is a stub rather than a C++ constructor.
extern "C" void __aeabi_vec_ctor_nocookie_nodtor(void* pArray, void* pConstructor, u32 elementSize, u32 count);

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        // Retail's caller passes the block it reserved for the renderer in r0,
        // so the function takes it as the parameter the mangled name encodes; see
        // GameSys::InitializeGlobalModules.
        CTRGL* CTRGL::CreateInstance(CTRGL* pStorage)
        {
            // The CommonGLE base subobject starts at +0x00, so it is constructed
            // in place on the caller's block and the same address is used for the
            // rest of the body.
            new (pStorage) CommonGLE();
            CTRGL* pObject = pStorage;

            // Retail republishes CTRGL's table over the base's. No C++ spelling
            // writes a vptr, so the object is viewed as its first word for this
            // one store.
            *(u32*)pObject = CTRGL_VTABLE;

            // ---- base state at +0x10 and the two render-target pointers ----
            // Retail stores a single byte here, not a word.
            pObject->m_unk10[0] = 0;
            pObject->m_unk14 = NULL; // render-target surface
            pObject->m_unk18 = NULL; // depth-stencil surface
            pObject->m_unk1C = 0;
            pObject->m_unk20 = 0;
            pObject->m_unk24 = 0;
            pObject->pRenderTarget0 = NULL;
            pObject->pRenderTarget1 = NULL;

            // ---- the two CTRCommandList records at +0x48 and +0x94 ----
            __aeabi_vec_ctor_nocookie_nodtor(&pObject->aCommandList[0], (void*)_ZN4gfl23gfx3ctr14CTRCommandListC1Ev,
                                             sizeof(CTRCommandList), COMMAND_LIST_COUNT);

            // ---- framebuffer bookkeeping at +0xe0..+0x108 ----
            pObject->m_unkE0 = 0; // active render-target index
            pObject->m_unkE4 = 0;
            pObject->m_unkE8 = 0;
            pObject->m_unkEC = 0;
            pObject->m_unk108 = 1;

            // ---- nngx framebuffer at +0x10c and its state at +0x154 ----
            nngx::InitFramebuffer(&pObject->m_framebuffer);
            nngx::InitFramebufferState(pObject->m_unk154);

            // Scissor and viewport defaults. Retail writes +0x1e0 before +0x1dc
            // and +0x200 before +0x1fc; that store order is kept.
            pObject->m_unk1d4 = 1;
            pObject->m_unk1d8 = 0;
            pObject->m_unk1e0 = 0xf0;
            pObject->m_unk1dc = 0;
            pObject->m_unk1e4 = 0x140;
            pObject->m_unk1E8 = 0x100;
            pObject->m_unk1EC = 0x140;
            pObject->m_unk1F0 = 0;
            pObject->m_unk1f4 = 0;
            pObject->m_unk200 = 0x140;
            pObject->m_unk1fc = 0xf0;
            pObject->m_unk1f8 = 0;

            // ---- command buffer at +0x204, default render state at +0x2ac ----
            nngx::InitCommandBuffer(&pObject->m_commandBuffer.head);
            nngxSetDefault(&pObject->defaultState0, 0);
            pObject->m_unk2c0 = 0; // dirty-state bits
            nngxSetDefaultColor(&pObject->configData);

            // ---- remaining fields, in retail's store order ----
            pObject->screenCaptureEnabled = 0;
            pObject->m_unk32c = 0;
            pObject->m_unk28 = 0;
            pObject->m_unk34 = 0;
            pObject->m_unk2c = 0;
            pObject->m_unk38 = 0;
            pObject->m_unk30 = 0;
            pObject->m_unk3c = 0;
            pObject->m_unkF0 = 0;
            pObject->m_unkFC = 0;
            pObject->m_unkF4 = 0;
            pObject->m_unk100 = 0;
            pObject->m_unkF8 = 0;
            pObject->m_unk104 = 0;

            var_0066ed30 = pObject; // renderer device pointer CTRGL::Initialize runs against
            return pObject;
        }

    } // namespace ctr
} // namespace gfx
} // namespace gfl2
