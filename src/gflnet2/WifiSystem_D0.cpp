// gflnet2::wifi::WifiSystem::~WifiSystem (deleting) @ 0x0041e44c (retail span
// 0x0041e44c..0x0041e4d4, 136 bytes; 128 bytes of code plus the two literal words
// 0x0064c230 (vptr; vtable 0x0064c228 + 8) and 0x006a39a4 (the instance slot))
// Shuts the WiFi system down: it puts the system vtable back, clears the socket
// state word at +0x214 under the critical section at +0x218, releases the network
// layer, closes the socket handle at +0x204 with svcCloseHandle, marks the state
// word +0x220 as failed, asserts that the instance slot is still set before
// clearing it, and frees the object.
//
// Image symbol: _ZN7gflnet24wifi10WifiSystemD0Ev
//
// Lane: deleting destructor, vptr literal plus an inlined supervisor call. A C++
// ~WifiSystem() emits the D0/D1/D2 trio as one group, and the body stores the
// vtable pointer 0x0064c230 from a fixed literal (no `_ZTV` row exists for the
// class). It also closes the handle inline with `svc 0x23` (svcCloseHandle) and
// expands GFLassertStop as the four-zero-argument stub around a `mov r0,r0`
// barrier; neither has a source form (notes/asm_to_cpp.md, notes/source_style.md
// section 9). The C++ shape would be:
//   this->vptr = 0x0064c230;
//   this->criticalSection218.Enter();
//   this->dwState214 = 0;
//   this->criticalSection218.Leave();
//   func_0016679c();
//   if (this->handle204 != 0) { svcCloseHandle(this->handle204);
//                               this->handle204 = 0; }
//   this->dwState220 = -1;
//   if (var_006a39a4 == NULL) GFLassertStop(NULL, 0, NULL);
//   var_006a39a4 = NULL;
//   operator delete(this);
extern "C"
{
__asm void _ZN7gflnet24wifi10WifiSystemD0Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT func_0016679c
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r1, [pc, #112]
    add	r5, r0, #536
    str	r1, [r0]
    mov	r0, r5
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov	r6, #0
    mov	r0, r5
    str	r6, [r4, #532]
    bl _ZN2nn2os15CriticalSection5LeaveEv
    bl func_0016679c
    ldr	r0, [r4, #516]
    add	r5, r4, #516
    cmp	r0, #0
    beq |L0041e494|
    svc	0x00000023
    str	r6, [r5]
|L0041e494|
    ldr	r5, [pc, #52]
    mvn	r0, #0
    str	r0, [r4, #544]
    ldr	r0, [r5]
    cmp	r0, #0
    bne |L0041e4bc|
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0041e4bc|
    mov	r0, r4
    str	r6, [r5]
    pop	{r4, r5, r6, lr}
    b _ZdlPv
    dcd 0x0064c230
    dcd 0x006a39a4
}
}
