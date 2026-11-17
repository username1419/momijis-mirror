// NetLib::HTTP::NexHttpClient::~NexHttpClient @ 0x003ebb6c (retail span
// 0x003ebb6c..0x003ebbdc, 112 bytes).
// Deleting destructor at vtable slot +0x4. It stores the class vptr, then, when
// the "in use" byte at +0x4 is set, releases the two owned objects at +0xc and
// +0x20 through their vtable slot +0x4 and clears the two flag bytes at +0x4/+0x5
// before deleting the object.
//
// Image symbol: _ZN6NetLib4HTTP13NexHttpClient7vfunc_1Ev
//
// Lane: asm. The vptr store is a fixed literal (pool word 0x0064b4c8), the class
// has no header for a destructor declaration, and one C++ destructor definition
// emits the D0/D1 pair plus the _ZTV the raw data tail already holds. The
// operator-delete tail is a `b`, not a call.
//
// C++ equivalent:
//   NexHttpClient::~NexHttpClient()
//   {
//       this->vfunc_0();
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN6NetLib4HTTP13NexHttpClient7vfunc_1Ev()
{
    IMPORT _ZdlPv
    ldr     r1, [pc, #100]
    push    {r4, r5, r6, lr}
    mov     r4, r0
    str     r1, [r0]
    ldrb    r0, [r0, #4]
    cmp     r0, #0
    beq     L_done
    ldr     r0, [r4, #12]
    mov     r5, #0
    cmp     r0, #0
    beq     L_next20
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #12]
L_next20
    ldr     r0, [r4, #32]
    cmp     r0, #0
    beq     L_clear
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #32]
L_clear
    strb    r5, [r4, #4]
    strb    r5, [r4, #5]
L_done
    mov     r0, r4
    pop     {r4, r5, r6, lr}
    b       _ZdlPv
    DCD 0x0064b4c8
}
}
