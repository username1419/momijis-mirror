// app::tool::ItemIcon::~ItemIcon @ 0x00308690 (retail span 0x00308690..0x003086e0,
// 80 bytes).
// Complete-object destructor of the item icon: it republishes the class vptr,
// closes the item icon archive through util::FileAccessor::FileCloseSync(0x3d) when
// the +0x10 flag says it is open, and releases the owned object at +0x04 through
// its vtable slot 1.
//
// Image symbol: _ZN3app4tool8ItemIconD1Ev
//
// Lane: asm. It stores the vptr as the literal 0x00646f6c (the `dcd` at the end of
// the section) and is one of the destructor group: a C++ `~ItemIcon()` also emits
// D0 and D2, and the vptr would come out as a _ZTV reference instead of the
// literal.
extern "C"
{
__asm void _ZN3app4tool8ItemIconD1Ev()
{
    IMPORT func_0030e328
    push {r4, lr}
    ldrb r1, [r0, #16]
    mov r4, r0
    ldr r0, [pc, #56]
    cmp r1, #0
    str r0, [r4]
    beq L_003086bc
    mov r0, #61
    bl func_0030e328
    mov r0, #0
    strb r0, [r4, #16]
L_003086bc
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003086d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_003086d4
    mov r0, r4
    pop {r4, pc}
    DCD 0x00646f6c
}
}
