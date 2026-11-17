// NetLib::HTTP::NexHttpResponse::~NexHttpResponse @ 0x003ebca8 (retail span
// 0x003ebca8..0x003ebd1c, 116 bytes).
// Deleting destructor at vtable slot +0x4. It stores the class vptr, releases the
// response record at +0x4 (two helpers, the second after a `nop`), clears that
// pointer and deletes the object.
//
// Image symbol: _ZN6NetLib4HTTP15NexHttpResponse7vfunc_1Ev
//
// Lane: asm. The vptr store is a fixed literal (pool word 0x0064b4d8), the class
// has no header for a destructor declaration, and one C++ destructor definition
// emits the D0/D1 pair plus the _ZTV the raw data tail already holds. The
// operator-delete tail is a `b`, not a call.
//
// C++ equivalent:
//   NexHttpResponse::~NexHttpResponse()
//   {
//       this->vfunc_0();
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN6NetLib4HTTP15NexHttpResponse7vfunc_1Ev()
{
    IMPORT func_0019220c
    IMPORT func_0017b9ec
    IMPORT _ZdlPv
    ldr     r1, [pc, #104]
    push    {r4, r5, r6, lr}
    mov     r4, r0
    str     r1, [r0]
    ldr     r1, [r0, #4]
    cmp     r1, #0
    beq     L_done
    ldr     r0, [r1, #4]
    ldr     r2, [r1]
    mov     r6, #0
    cmp     r2, r0
    beq     L_free
    sub     r2, r0, r2
    sub     r0, r0, r2
    str     r0, [r1, #4]
    ldr     r0, [r4, #4]
    cmp     r0, #0
    beq     L_clear
L_free
    ldr     r5, [r4, #4]
    ldr     r0, [r5]
    bl      func_0019220c
    mov     r0, r5
    nop
    bl      func_0017b9ec
L_clear
    str     r6, [r4, #4]
L_done
    mov     r0, r4
    pop     {r4, r5, r6, lr}
    b       _ZdlPv
    DCD 0x0064b4d8
}
}
