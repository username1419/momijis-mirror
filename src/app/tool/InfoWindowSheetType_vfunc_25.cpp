// app::tool::InfoWindowSheetType::vfunc_25 @ 0x00302778 (retail span
// 0x00302778..0x003027d0, 88 bytes).
// Sheet-window slot 0x64 (BeginClose): marks the local listener as requested,
// clears the pending id and the three request bytes, cancels the listener state
// again and tail-calls the virtual at slot +0x08 of the object at +0xa0.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8vfunc_25Ev
//
// Lane: asm. The object at +0xa0 has no type in the header (it is `m_unkA0`),
// so the closing virtual call can only be spelled as a manual vtable load,
// which notes/source_style.md section 5 rules out. Every other statement is a
// plain field store and could be written in C++.
//
// C++ shape:
//   listener->bState = 1; clear +0xc0/+0xc4/+0xc5/+0xbc; listener->bState = 0;
//   if (pClosing != NULL) pClosing->vfunc_1();
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8vfunc_25Ev()
{
    push {r4, r5, r6, lr}
    mov r2, #1
    ldr r1, [r0, #184]
    mov r5, #0
    mov r4, r0
    strb r2, [r1, #8]
    str r5, [r0, #192]
    strb r5, [r0, #197]
    strb r5, [r0, #196]
    mov r1, r5
    strb r5, [r0, #188]
    strb r1, [r0, #109]
    ldr r0, [r4, #184]
    strb r5, [r0, #8]
    ldr r0, [r4, #160]
    cmp r0, #0
    beq L_003027cc
    ldr r1, [r0]
    ldr r1, [r1, #8]
    pop {r4, r5, r6, lr}
    bx r1
L_003027cc
    pop {r4, r5, r6, pc}
}
}
