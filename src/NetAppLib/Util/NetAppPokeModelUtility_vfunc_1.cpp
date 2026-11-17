// NetAppLib::Util::NetAppPokeModelUtility::vfunc_1 @ 0x004782a4 (64-byte retail
// span, 0x004782a4..0x004782e4; the last word is the vtable pool literal).
// Deleting destructor: republishes the class vptr, and when the owner flag at
// +0x14 says the model system is still alive it runs the release sequence the
// assert block guards (with the four zero arguments a compiled-out GFL_ASSERT
// leaves behind), then frees the object through operator delete.
//
// Image symbol: _ZN9NetAppLib4Util22NetAppPokeModelUtility7vfunc_1Ev
//
// C++ equivalent: `delete this;` with the vptr store and the guarded release
// keep in front of it.
//
// Lane: asm. The vptr is retail's fixed literal 0x0064e08c where C++ references
// `_ZTV<class>`, the single slot is pinned as a plain virtual (`vfunc_1`) rather
// than as `D0`, and the guarded block keeps a `mov r0,r0` interworking pad
// (notes/asm_to_cpp.md, "Destructors and ctors").
extern "C"
{
__asm void _ZN9NetAppLib4Util22NetAppPokeModelUtility7vfunc_1Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldrb r1, [r0, #0x14]
    ldr r2, =0x0064e08c
    mov r4, r0
    cmp r1, #0
    str r2, [r0]
    beq |L4782d4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4782d4|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
