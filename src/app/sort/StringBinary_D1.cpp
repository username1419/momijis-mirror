// app::sort::StringBinary::~StringBinary @ 0x002ef53c (retail span
// 0x002ef53c..0x002ef598, 92 bytes, plus the 4-byte vptr literal 0x00646734 at
// 0x002ef594).
//
// Complete-object destructor: installs the vptr, frees the three heap blocks the
// string keeps in the words at +0x4, +0xc and +0x14 through
// gfl2::heap::GflHeapFreeMemoryBlock, clears each word, and returns the object
// address. App::sort::StringItem and its sibling string classes reuse it as
// their base destructor.
//
// Image symbol: _ZN3app4sort12StringBinaryD1Ev
//
// Lane: asm. It is the class's key function (the header declares this destructor
// before any other virtual) and it stores the fixed vptr literal 0x00646734,
// which is retail's data-tail vtable 0x0064672c at its address point +8; a C++
// definition would emit _ZTVapp4sort12StringBinary that has no scatter region.
//
// C++ equivalent:
//   app::sort::StringBinary::~StringBinary()
//   {
//       // the three words the header declares as u32 m_unk4/m_unkc/m_unk14 are
//       // the owned heap blocks.
//       if (m_unk4 != 0)                       // +0x4
//       {
//           GflHeapFreeMemoryBlock(m_unk4);
//           m_unk4 = 0;
//       }
//       if (m_unkc != 0)                       // +0xc
//       {
//           GflHeapFreeMemoryBlock(m_unkc);
//           m_unkc = 0;
//       }
//       if (m_unk14 != 0)                      // +0x14
//       {
//           GflHeapFreeMemoryBlock(m_unk14);
//           m_unk14 = 0;
//       }
//   }
extern "C"
{
__asm void _ZN3app4sort12StringBinaryD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, =0x00646734
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_2ef564
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #4]
L_2ef564
    ldr r0, [r4, #0xc]
    cmp r0, #0
    beq L_2ef578
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #0xc]
L_2ef578
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L_2ef58c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #0x14]
L_2ef58c
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
