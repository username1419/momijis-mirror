// Savedata::SaveData::~SaveData @ 0x0045a880 (16-byte retail span,
// 0x0045a880..0x0045a890).
// Deleting-destructor slot (+0x04) of the top-level save container: runs the
// complete destructor at 0x0045a890, which tears down the 0x27 sector interfaces
// chained off +0x4, and then tail-calls `operator delete` on `this`.
//
// Image symbol: _ZN8Savedata8SaveDataD0Ev
//
// Lane: asm. A deleting destructor has no C++ spelling: `~SaveData()` emits the
// complete and deleting forms together, whereas retail keeps the complete body at
// 0x0045a890 (its own TU) and this 16-byte `bl _ZN8Savedata8SaveDataD1Ev` plus
// `b _ZdlPv` pair.
//
// C++ equivalent:
//   SaveData::~SaveData()  // deleting form
//   {
//       ~SaveData();         // 0x0045a890
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN8Savedata8SaveDataD0Ev()
{
    IMPORT _ZN8Savedata8SaveDataD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8Savedata8SaveDataD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
