// imgdb::JpegSaver::~JpegSaver @ 0x003cd7e8 (retail span 0x003cd7e8..0x003cd844, 92 bytes).
// Deleting destructor: walks the two base subobjects in order, storing 0x0064ae08 then
// 0x0064ac80 as their vptrs, releases the +0x2c and +0x0c objects through func_003c0058 and
// slot 1, and hands the storage to operator delete.
//
// Image symbol: _ZN5imgdb9JpegSaverD0Ev
//
// Lane: asm. Two fixed-literal vptr stores, one per subobject, with no relocatable _ZTV
// references, and one C++ destructor definition emits the D0/D1 pair instead of the pinned
// 92-byte D0.
//
// C++ equivalent:
//   JpegSaver::~JpegSaver()
//   {
//       pOwner = func_003c0058(); pOwner->Destroy(m_p2c);
//       pOwner = func_003c0058(); pOwner->Destroy(m_p0c);
//   }   // +0x04 deleting; the compiler appends operator delete
#include <imgdb/JpegSaver.h>

extern "C"
{
__asm void _ZN5imgdb9JpegSaverD0Ev()
{
    IMPORT func_00301810
    IMPORT func_003c0058
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #68]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #44]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    ldr      r0, [pc, #40]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #12]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    mov      r0, r4
    pop      {r4, lr}
    b        func_00301810
    DCD 0x0064ae08
    DCD 0x0064ac80
}
}
