// NetAppLib::System::NetAppFrameBase::exitFrame @ 0x0047a0cc (retail span
// 0x0047a0cc..0x0047a0f4, 40 bytes), vtable slot 0x24.
// Frame exit with a reason argument: calls this object's virtual at vtable slot
// 0x34 first, then stores the argument into the +0x20 word of the object held at
// +0x18.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi
//
// Embedded asm: the callee comes from this object's own table (`ldr r0, [r0]`,
// `ldr r1, [r0, #52]`, `blx r1`), and the store that follows reloads +0x18 instead
// of reusing the register the call returned in.
//
// C++ shape: vfunc_13(); pUnk18->dwUnk20 = reason;

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    ldr r0, [r4, #24]
    str r5, [r0, #32]
    pop {r4, r5, r6, pc}
}
}
