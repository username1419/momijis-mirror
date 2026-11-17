// NetAppLib::System::FontResourceManager::vfunc_0 @ 0x0047b38c (124-byte retail
// span, 0x0047b38c..0x0047b408; the last 8 bytes are the two pool words).
// Release path of the font resource manager: publishes the class vptr, then
// walks the two 0x18-byte resource descriptors of the static table at 0x005e784c
// (3 words each, the callables at +0x10 and +0x14), releases both of them and
// clears the two flag bytes this manager keeps for that index at +8 and +9.
//
// Image symbol: _ZN9NetAppLib6System19FontResourceManager7vfunc_0Ev
//
// C++ equivalent, apart from the vptr store:
//     for (u32 i = 0; i < 2; ++i)
//     {
//         s_resourceTable[i].pfRelease0();
//         s_resourceTable[i].pfRelease1();
//         m_abUnk08[i * 2 + 0] = 0;
//         m_abUnk08[i * 2 + 1] = 0;
//     }
//
// Lane: asm. The vptr store uses retail's fixed literal 0x0064e170 where C++
// emits a `_ZTV<class>` reference, which has no region in the scatter, and the
// loop head also carries a 0xe320f000 nop that no statement produces
// (notes/asm_to_cpp.md).

extern "C"
{
__asm void _ZN9NetAppLib6System19FontResourceManager7vfunc_0Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #96]
    ldr r8, [pc, #96]
    mov r7, r4
    str r0, [r6]
    b |L0047b3c8|
|L0047b3ac|
    nop
    bcc |L0047b3c8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047b3c8|
    add r0, r4, r4, lsl #1
    add r5, r8, r0, lsl #3
    ldr r0, [r5, #16]
    blx r0
    ldr r0, [r5, #20]
    blx r0
    add r0, r6, r4, lsl #1
    add r4, r4, #1
    strb r7, [r0, #8]
    cmp r4, #2
    strb r7, [r0, #9]
    bcc |L0047b3ac|
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064e170
    DCD 0x005e784c
}
}
