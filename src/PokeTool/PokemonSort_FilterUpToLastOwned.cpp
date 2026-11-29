// PokeTool::PokemonSort::FilterUpToLastOwned @ 0x0043fb20 (retail span
// 0x0043fb20..0x0043fb70, 80 bytes, plus the two literal words 0x000010b8 and
// 0x005cf58c at 0x0043fb68).
//
// Vtable slot +0x14, the "store the sort key and redraw" step. It turns the two
// key words at +0x8/+0xc into a single key, publishes it at +0x10b8, then
// brackets the slot +0x10 redraw between func_00440018 and a tail call to
// func_00440450, both handed the two words of rod_005cf58c.
//
// Image symbol: _ZN8PokeTool11PokemonSort19FilterUpToLastOwnedEv
//
// Lane: asm. The body needs members PokemonSort.h does not declare (+0x8, +0xc,
// +0x10b8), the global rod_005cf58c is read through a literal-pool word, and the
// closing `pop` / `b func_00440450` is a tail call armcc only forms once the
// argument pair has been reloaded through the second literal after the virtual
// dispatch; a C++ body re-materialises that pair and the pool differently.
//
// C++ equivalent:
//   void PokemonSort::FilterUpToLastOwned()
//   {
//       dwUnk10b8 = func_004c68b8(dwUnk08, dwUnk0c);
//       func_00440018(this, word0, word1);  // the two words of rod_005cf58c
//       vfunc_4();                          // vtable slot +0x10
//       func_00440450(this, word0, word1);  // reloaded after the dispatch
//   }
extern "C"
{
__asm void _ZN8PokeTool11PokemonSort19FilterUpToLastOwnedEv()
{
    IMPORT func_00440018
    IMPORT func_00440450
    IMPORT func_004c68b8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrd r0, [r4, #8]
    bl func_004c68b8
    ldr r1, [pc, #48]
    ldr r5, [pc, #48]
    str r0, [r1, r4]
    ldm r5, {r1, r2}
    mov r0, r4
    bl func_00440018
    ldr r0, [r4]
    ldr r1, [r0, #16]
    mov r0, r4
    blx r1
    ldm r5, {r1, r2}
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00440450
    DCD 0x000010b8
    DCD 0x005cf58c
}
}
