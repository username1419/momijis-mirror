// gfl2::gfx::DrawUtil::Impl complete-object destructor @ 0x003576d8 (64-byte
// retail span, 0x003576d8..0x00357718).
//
// Publishes the class vptr, runs the still-unidentified cleanup at 0x0035698c,
// then destroys the two GLFixedSizeContainer<DrawCommand> members at +0x1f0 through
// __aeabi_vec_dtor (element size 0x48, count 2, element destructor 0x0035549c).
//
// Image symbol: _ZN4gfl23gfx8DrawUtil4ImplD1Ev
//
// Lane: retail stores the vptr literal 0x00648fb0 instead of a _ZTV reference,
// whose bytes sit in the raw data tail with no scatter region, and the two
// members are released by a direct __aeabi_vec_dtor call rather than a loop;
// include/gfl2/gfx/DrawUtilImpl.h records ~Impl as the class's key function, so
// a C++ definition here would also place _ZTVN4gfl23gfx8DrawUtil4ImplE in this
// TU and emit the deleting variant retail keeps at 0x00357688.
extern "C"
{
__asm void _ZN4gfl23gfx8DrawUtil4ImplD1Ev()
{
    IMPORT func_0035698c
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    mov r1, #0
    str r0, [r4]
    mov r0, r4
    bl func_0035698c
    ldr r1, [pc, #24]
    mov r3, #2
    mov r2, #72
    add r0, r4, #496
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648fb0
    DCD 0x0035549c
}
}
