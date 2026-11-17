// pml::pokepara::PokemonParam::vfunc_0 @ 0x004ae0f4 (retail span
// 0x004ae0f4..0x004ae138, 68 bytes).
//
// Slot 0, the raw-core copy: CoreParam::vfunc_0 installs the block, then the
// fast-mode token is taken with StartFastMode, the copies and ability state are
// refreshed through func_00321784, func_00324940 and func_00321014, and the body
// ends in EndFastMode with the token in r1 and `this` in r0.
//
// Image symbol: _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
//
// Lane: asm. There is no epilogue: the last two words are the `pop {r4, r5, r6,
// lr}` and a `mov r0, r0` barrier, after which control runs straight into
// EndFastMode's entry at 0x004ae138 with the arguments already placed. A C++
// tail call emits a `b` to that address, and the barrier has no source form.
//
// C++ equivalent:
//   void PokemonParam::vfunc_0(void* pData)
//   {
//       CoreParam::vfunc_0(pData);
//       u32 fastModeToken = StartFastMode(this);        // 0x004ae5d0
//       func_00321784(m_unk0c);                         // +0xc
//       func_00324940(this, 1);
//       func_00321014(this);
//       EndFastMode(this, fastModeToken);               // 0x004ae138, by fall-through
//   }
#include <pml/pokepara/PokemonParam.h>

extern "C"
{
__asm void _ZN3pml8pokepara12PokemonParam7vfunc_0EPv()
{
    IMPORT _ZN3pml8pokepara9CoreParam7vfunc_0EPv
    IMPORT func_004ae5d0
    IMPORT func_00321784
    IMPORT func_00324940
    IMPORT func_00321014
    push {r4, r5, r6, lr}
    mov r4, r0
    bl _ZN3pml8pokepara9CoreParam7vfunc_0EPv
    mov r0, r4
    bl func_004ae5d0
    mov r5, r0
    ldr r0, [r4, #12]
    bl func_00321784
    mov r1, #1
    mov r0, r4
    bl func_00324940
    mov r0, r4
    bl func_00321014
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
