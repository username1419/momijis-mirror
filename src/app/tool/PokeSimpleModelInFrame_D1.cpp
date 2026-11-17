// app::tool::PokeSimpleModelInFrame::~PokeSimpleModelInFrame @ 0x00304e84
// (retail span 0x00304e84..0x00304eb8, 52 bytes, last 4 the vptr literal).
// Destroys the in-frame model: it stores the class vptr, releases the owned
// model through 0x00310434 with the three fields at +0x24/+0x28, then
// tail-calls the inherited app::tool::PokeSimpleModel destructor.
//
// Image symbol: _ZN3app4tool22PokeSimpleModelInFrameD1Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x00646ed0 from a DCD word; a
// C++ destructor refers to `_ZTV<PokeSimpleModelInFrame> + 8` instead, and the
// destructor is the key function, so one definition also emits D0 and _ZTV.
//
// C++ equivalent:
//   PokeSimpleModelInFrame::~PokeSimpleModelInFrame()
//   {
//       ReleaseModel(this+0x4, byte+0x20, dword+0x24, dword+0x28);
//   }
extern "C"
{
__asm void _ZN3app4tool22PokeSimpleModelInFrameD1Ev()
{
    IMPORT func_00310434
    IMPORT _ZN3app4tool15PokeSimpleModelD1Ev
    ldr r1, [pc, #40]
    push {r4, lr}
    mov r4, r0
    add r0, r0, #4
    str r1, [r4]
    ldr r2, [r0, #36]
    ldrb r1, [r0, #32]
    ldr r0, [r0, #40]
    bl func_00310434
    mov r0, r4
    pop {r4, lr}
    b _ZN3app4tool15PokeSimpleModelD1Ev
    DCD 0x00646ed0
}
}
