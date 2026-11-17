// NetLib::Error::NijiNetworkErrorDialog::~NijiNetworkErrorDialog @ 0x003f10a0
// (retail span 0x003f10a0..0x003f114c, 172 bytes).
// Deleting destructor at vtable slot +0x4. It stores the class vptr, releases the
// array at +0x8 and the object at +0x4 (and then the same pair once more through
// the +0x4 subobject), clears the four words at +0xc..+0x18, releases the owned
// object at +0x18 through its vtable slot +0x4 and finally deletes the object.
//
// Image symbol: _ZN6NetLib5Error22NijiNetworkErrorDialog7vfunc_1Ev
//
// Lane: asm. The vptr store is a fixed literal (pool word 0x0064b5f4), the class
// has no header for a destructor declaration, and one C++ destructor definition
// emits the D0/D1 pair plus the _ZTV the raw data tail already holds. The
// operator-delete tail is reached with `b`, not a call.
//
// C++ equivalent:
//   NijiNetworkErrorDialog::~NijiNetworkErrorDialog()
//   {
//       this->vfunc_0();
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN6NetLib5Error22NijiNetworkErrorDialog7vfunc_1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr     r1, [pc, #160]
    push    {r4, r5, r6, lr}
    mov     r4, r0
    str     r1, [r0]
    ldr     r0, [r0, #8]
    mov     r6, #0
    cmp     r0, #0
    beq     L_next04
    bl      _ZdaPv
    str     r6, [r4, #8]
L_next04
    ldr     r0, [r4, #4]
    cmp     r0, #0
    beq     L_clear
    bl      _ZdlPv
    str     r6, [r4, #4]
L_clear
    str     r6, [r4, #12]
    str     r6, [r4, #16]
    str     r6, [r4, #20]
    ldr     r0, [r4, #24]
    cmp     r0, #0
    beq     L_second
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r6, [r4, #24]
L_second
    ldr     r0, [r4, #8]
    add     r5, r4, #4
    cmp     r0, #0
    beq     L_next04b
    bl      _ZdaPv
    str     r6, [r5, #4]
L_next04b
    ldr     r0, [r5]
    cmp     r0, #0
    beq     L_clear2
    bl      _ZdlPv
    str     r6, [r5]
L_clear2
    str     r6, [r5, #8]
    str     r6, [r5, #12]
    mov     r0, r4
    str     r6, [r5, #16]
    pop     {r4, r5, r6, lr}
    b       _ZdlPv
    DCD 0x0064b5f4
}
}
