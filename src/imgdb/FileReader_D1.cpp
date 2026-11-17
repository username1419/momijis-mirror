// imgdb::FileReader::~FileReader @ 0x003be9d8 (retail span
// 0x003be9d8..0x003bea2c, 84 bytes, plus the 4-byte literal pool at 0x003bea28).
//
// Complete-object destructor: publishes the FileReader vptr, then, unless the
// caller supplied the buffer (+0x8 != 0), hands the buffer at +0x14 back through
// slot 1 of the file-system object at +0x4. The buffer and length words are
// cleared afterwards either way, and `this` is returned in r0.
//
// Image symbol: _ZN5imgdb10FileReaderD1Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x0064abd4, and the
// destructor is the class's key function, so a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   FileReader::~FileReader()
//   {
//       // +0x0 = 0x0064abd4, the FileReader vptr
//       if (m_unk14 != 0 && m_unk08 == 0)
//           m_pFileSystem04->vfunc_1(m_unk14);   // +0x4 object, vtable slot 1
//       m_unk14 = 0;
//       m_length18 = 0;
//   }
#include <imgdb/FileReader.h>

extern "C"
{
__asm void _ZN5imgdb10FileReaderD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #64]
    str r0, [r4]
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003bea14
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003bea14
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003bea14
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064abd4
}
}
