// gflnet2::wifi::WifiSystem::WifiSystem @ 0x0041e390 (188-byte retail span,
// 0x0041e390..0x0041e44c; the last three words are the pool: the singleton slot
// 0x006a39a4, the vptr 0x0064c230 and the "already taken" result word
// 0xe0a0183b).
// Constructs the wifi singleton: asserts that the static instance slot at
// 0x006a39a4 is still empty, publishes this object there, stores the class vptr
// and zeroes the state cluster at +0x204..+0x220, initialises the
// nn::os::CriticalSection at +0x218, creates the reset-sticky event whose handle
// is cached at +0x204, and reports a failed svc through
// nn::os::CTR::detail::HandleInternalError.
//
// Image symbol: _ZN7gflnet24wifi10WifiSystemC1Ev
//
// C++ equivalent:
//   if (s_pInstance != NULL) gfl2::debug::GFLassertStop(NULL, 0, NULL);
//   s_pInstance = this;
//   this->vptr = (void*)0x0064c230;
//   *(u32*)(p + 0x204) = 0;  *(u32*)(p + 0x218) = 0;
//   *(u32*)(p + 0x220) = -1; *(u32*)(p + 0x21c) = 0;
//   *(u32*)(p + 0x20c) = 0;  *(u32*)(p + 0x208) = 0;
//   *(u8*)(p + 0x210) = 0;   *(u32*)(p + 0x214) = 0;
//   ((nn::os::CriticalSection*)(p + 0x218))->Initialize();
//   nn::Handle handle = 0;
//   nn::Result result = *(u32*)(p + 0x204) != 0
//                           ? nn::Result(0xe0a0183b)
//                           : nn::svc::CreateEvent(&handle, NN_OS_RESET_STICKY);
//   if (!result.Failed()) *(u32*)(p + 0x204) = handle;
//   if (result.Failed()) nn::os::CTR::detail::HandleInternalError(result);
//
// Embedded asm: the body stores the vtable address as a fixed pool literal and
// publishes the singleton before it, which C++ can only reach through a
// Singleton base class; retail also keeps a `nop` between the two failure tests
// (0x0041e42c) that no source form emits.
#include <gflnet2/wifi/WifiSystem.h>

namespace gflnet2
{
namespace wifi
{
__asm WifiSystem::WifiSystem()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZN2nn2os15CriticalSection10InitializeEv
    IMPORT _ZN2nn3svc11CreateEventEPNS_6HandleENS_2os9ResetTypeE
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE

    push    {r3, r4, r5, r6, r7, lr}
    mov     r4, r0
    ldr     r5, =0x006a39a4
    ldr     r0, [r5]
    cmp     r0, #0
    beq     Lwifisystem_singleton_free
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
Lwifisystem_singleton_free
    ldr     r0, =0x0064c230
    str     r4, [r5]
    mov     r6, #0
    str     r0, [r4]
    str     r6, [r4, #0x204]
    str     r6, [r4, #0x218]
    mvn     r1, #0
    str     r1, [r4, #0x220]
    str     r6, [r4, #0x21c]
    str     r6, [r4, #0x20c]
    str     r6, [r4, #0x208]
    strb    r6, [r4, #0x210]
    add     r0, r4, #0x218
    str     r6, [r4, #0x214]
    bl      _ZN2nn2os15CriticalSection10InitializeEv
    str     r6, [sp]
    ldr     r0, [r4, #0x204]
    mov     r1, #1
    add     r5, r4, #0x204
    cmp     r0, #0
    ldrne   r0, =0xe0a0183b
    bne     Lwifisystem_event_done
    mov     r0, sp
    bl      _ZN2nn3svc11CreateEventEPNS_6HandleENS_2os9ResetTypeE
    lsrs    r1, r0, #31
    nop
    bne     Lwifisystem_event_done
    ldr     r1, [sp]
    mov     r0, #0
    str     r1, [r5]
Lwifisystem_event_done
    lsrs    r1, r0, #31
    blne    _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    mov     r0, r4
    pop     {r3, r4, r5, r6, r7, pc}
}
} // namespace wifi
} // namespace gflnet2
