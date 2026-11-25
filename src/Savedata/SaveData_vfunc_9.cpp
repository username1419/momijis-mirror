// Savedata::SaveData::SetDirty @ 0x0045a294 (16-byte retail span,
// 0x0045a294..0x0045a2a4).
// Sets the save-dirty flag byte at +0x68478, the counterpart of vfunc_10. Retail
// tail-merged the two slots' store, so this body only builds the flag address
// (0x68000 + 0x11c + 0x35c = 0x68478) and branches into the `strb r1,[r0,#0x35c]`
// / `bx lr` pair that vfunc_10 keeps at 0x00458ad0 (vfunc_10 + 0x10).
//
// Image symbol: _ZN8Savedata8SaveData8SetDirtyEv
//
// Lane: asm, shared tail inside an unsplit neighbour. The last word is a branch
// to an address interior to another pinned function that has no symbol of its
// own; C++ cannot branch into another TU's section, and defining the store here
// would duplicate vfunc_10's region. A self-contained body fits neither lane:
// 0x68478 is out of `strb`'s 12-bit immediate range, so the address costs two
// `add`s or a literal-pool word and the store sequence is 20 bytes against this
// 16-byte span (measured: `ldr`/`mov`/`strb`/`bx` + pool word, DIFF at +0x0),
// which the semantic lane cannot pad below the span it must fit. This is the
// "un-split neighbour" trap of notes/asm_to_cpp.md.
//
// C++ equivalent (include/Savedata/SaveData.h has no layout for +0x68478 yet):
//   void SaveData::SetDirty() { m_bUnk68478 = 1; }   // store shared with vfunc_10
extern "C"
{
__asm void _ZN8Savedata8SaveData8SetDirtyEv()
{
    IMPORT _ZN8Savedata8SaveData10ClearDirtyEv
    add r0, r0, #0x68000
    mov r1, #1
    add r0, r0, #0x11c
    b _ZN8Savedata8SaveData10ClearDirtyEv + 0x10    ; strb r1,[r0,#0x35c]; bx lr
}
}
