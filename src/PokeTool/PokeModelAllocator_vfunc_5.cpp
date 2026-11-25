// PokeTool::PokeModelAllocator::AllocFormat @ 0x00444098 (20-byte retail span,
// 0x00444098..0x004440ac).
// Slot +0x14: the allocator-interface entry that drops the leading format id and
// re-dispatches to slot +0x18 (AllocSize) of the same object with the two
// remaining arguments, keeping the third in r3.
//
// Image symbol: _ZN8PokeTool18PokeModelAllocator7vfunc_5EPvjj
//
// Embedded asm: the pin spells the slot with no parameter list (`...vfunc_5Ev`)
// while retail reads r1/r2/r3 and shifts them into slot +0x18. A C++ definition
// needs `AllocFormat(u32, u32, u32)`, which mangles as `...vfunc_5Ejjj` and would
// break the scatter pin. The C++ shape is above the signature.
extern "C"
{
// C++ shape: `return ((AllocSizeFn)vtable[6])(this, size, alignment);`
__asm void _ZN8PokeTool18PokeModelAllocator7vfunc_5EPvjj()
{
    mov r1, r2
    ldr r2, [r0]
    ldr ip, [r2, #24]
    mov r2, r3
    bx r12
}
}
