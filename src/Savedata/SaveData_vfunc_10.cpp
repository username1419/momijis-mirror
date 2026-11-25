// Savedata::SaveData::ClearDirtyFlag @ 0x00458ac0 (24-byte retail span,
// 0x00458ac0..0x00458ad8).
//
// Save interface slot +0x28: clears the dirty flag byte at +0x68478, the
// counterpart of SetDirtyFlag (slot +0x24, 0x0045a294), whose body branches into
// this one at +0x10. The flag sits 0x35c bytes into the save record block that
// starts at +0x6811c: retail builds the address as `this + 0x68000`, then
// `+ 0x11c`, then uses 0x35c as the store displacement.
//
// Image symbol: _ZN8Savedata8SaveData10ClearDirtyEv
// (include/Savedata/SaveData.h spells the slot ClearDirtyFlag; the image symbol
// and vfunc_9's IMPORT both spell it ClearDirty, so that is what this file keeps.)
//
// Lane: asm. The instruction set is reproducible - armcc emits both `add`s when
// the record base is materialised as a pointer (`u8* pRecord = (u8*)this +
// 0x6811c; pRecord[0x35c] = 0;`) - but that form is 20 bytes: it schedules
// `mov r1, #0` after the second `add` and emits no `mov r0, r0` fill, which is
// padding no source form produces (notes/asm_to_cpp.md, "What blocks the rest";
// `__nop()` lowers to `msr CPSR_f, #0`, not to `mov r0, r0`). The semantic lane
// is not available either: SetDirtyFlag branches here at +0x10, which in the
// 20-byte C++ section is the closing `bx lr`, so the flag would never be set.
//
// C++ equivalent (20 bytes; differs from retail only in the `mov r1, #0` slot
// and the missing fill):
//   void SaveData::ClearDirty()
//   {
//       u8* pRecord = (u8*)this + 0x6811c;
//       pRecord[0x35c] = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata8SaveData10ClearDirtyEv()
{
    add r0, r0, #0x68000
    mov r1, #0
    add r0, r0, #0x11c
    mov r0, r0
    strb r1, [r0, #0x35c]
    bx lr
}
}
