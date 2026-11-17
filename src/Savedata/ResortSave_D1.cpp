// Savedata::ResortSave::~ResortSave @ 0x0044ded4 (52-byte retail span,
// 0x0044ded4..0x0044df08).
// The complete-object destructor: restores both vptrs (the primary object at
// +0x00 and the SaveDataInterface sub-object at +0x5420). No member is
// non-trivial, so nothing else runs and the object is returned in r0.
//
// Image symbol: _ZN8Savedata10ResortSaveD1Ev
//
// Lane: asm, destructor pair with fixed vptr literals. Retail stores the two pool
// words 0x0064d03c and 0x0064bb34; the interface store also needs the interworking
// `mov r0, r0` barrier and the split `sub` chain. A C++ definition would emit D1
// and D0 together and reference `_ZTV` relocations instead of the fixed words.
//
// C++ equivalent:
//   ResortSave::~ResortSave()
//   {
//       m_vptr = &vtbl;                        // 0x0064d03c
//       m_interfaceVptr = &interfaceVtbl;      // 0x0064bb34, object +0x5420
//   }
extern "C"
{
__asm void _ZN8Savedata10ResortSaveD1Ev()
{
    ldr r1, [pc, #36]
    push {r4, lr}
    str r1, [r0]
    ldr r1, [pc, #28]
    add r0, r0, #21504
    add r0, r0, #824
    str r1, [r0], #8
    mov r0, r0
    sub r0, r0, #16384
    sub r0, r0, #5952
    pop {r4, pc}
    DCD 0x0064d03c
    DCD 0x0064bb34
}
}
