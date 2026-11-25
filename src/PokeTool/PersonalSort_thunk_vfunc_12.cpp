// PokeTool::PersonalSort::vfunc_12 @ 0x004ce138 (12-byte retail span,
// 0x004ce138..0x004ce144).
// IOriginalData (+0x10c4) vtable slot 0. The pin is the addend-4292 adjustor
// thunk spelling, but the body never touches `this`: it returns
// (u16)(pData + 1), the id the original-data interface reports.
//
// Image symbol: _ZThn4292_N8PokeTool12PersonalSort15GetMonsNo_ThunkEj
//
// Embedded asm: the symbol is a _ZThn adjustor thunk, which only armcc's thunk
// emission produces, and the pinned parameter list is empty while the body reads
// r1. The C++ shape is above the signature.
extern "C"
{
// C++ shape: `return (u16)(id + 1);` reached as the +0x10c4 sub-object's slot 0.
__asm void _ZThn4292_N8PokeTool12PersonalSort15GetMonsNo_ThunkEj()
{
    add r0, r1, #1
    uxth r0, r0
    bx lr
}
}
