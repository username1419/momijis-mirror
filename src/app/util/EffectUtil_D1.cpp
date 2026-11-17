// app::util::EffectUtil::~EffectUtil @ 0x0030d940 (retail span
// 0x0030d940..0x0030d964, 36 bytes, plus the 4-byte vptr literal at
// 0x0030d960, emitted by the trailing `ltorg`).
//
// Complete-object destructor. It republishes the class vptr literal 0x00646f9c
// and then hands `this` to EffectUtil::Destroy (0x0030d778), which owns the
// actual teardown; `this` is what the destructor leaves in r0.
//
// Image symbol: _ZN3app4util10EffectUtilD1Ev
//
// Lane: asm. It is a destructor and stores the fixed vptr literal 0x00646f9c at
// +0x00.
//
// C++ equivalent:
//   EffectUtil::~EffectUtil()
//   {
//       vptr = 0x00646f9c;                        // +0x00
//       Destroy();                                // 0x0030d778
//   }
extern "C"
{
__asm void _ZN3app4util10EffectUtilD1Ev()
{
    IMPORT func_0030d778 // Destroy
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646f9c
    str r0, [r4]
    mov r0, r4
    bl func_0030d778
    mov r0, r4
    pop {r4, pc}
    ltorg
}
}
