// Savedata::ResortSave::~ResortSave @ 0x0044de9c (56-byte retail span,
// 0x0044de9c..0x0044ded4).
// The deleting destructor: restores both vptrs (the primary object at +0x00 and
// the SaveDataInterface sub-object at +0x5420) and releases the block.
//
// Image symbol: _ZN8Savedata10ResortSaveD0Ev
//
// Lane: asm, destructor pair with fixed vptr literals. Retail stores the two pool
// words 0x0064d03c and 0x0064bb34 and returns through an interworking `sub`/`mov`
// chain over the interface offset; a C++ definition would emit D0 and D1 from one
// body and reference `_ZTV` relocations instead of the fixed words.
//
// C++ equivalent:
//   ResortSave::~ResortSave()
//   {
//       m_vptr = &vtbl;                        // 0x0064d03c
//       m_interfaceVptr = &interfaceVtbl;      // 0x0064bb34, object +0x5420
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN8Savedata10ResortSaveD0Ev()
{
    IMPORT func_00301810
    ldr r1, [pc, #40]
    push {r4, lr}
    str r1, [r0]
    ldr r1, [pc, #32]
    add r0, r0, #21504
    add r0, r0, #824
    str r1, [r0], #8
    mov r0, r0
    sub r0, r0, #16384
    pop {r4, lr}
    sub r0, r0, #5952
    b func_00301810
    DCD 0x0064d03c
    DCD 0x0064bb34
}
}
