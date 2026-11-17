// imgdb::Crc16Context::~Crc16Context (deleting) @ 0x003c0050 (retail span
// 0x003c0050..0x003c0054, 4 bytes).
//
// Deleting destructor of the CRC-16 hash context. Its complete-object
// destructor at 0x003c0054 is empty, so all that remains is the branch into the
// global operator delete with `this` still in r0.
//
// Image symbol: _ZN5imgdb12Crc16ContextD0Ev
//
// Lane: asm. armcc emits a deleting destructor from `delete p`; no source
// statement has a bare tail branch into operator delete as its body. The
// destructor is also not this class's key function (vfunc_0 at 0x003bff94 is
// declared first), so nothing is gained by spelling it as C++.
//
// C++ equivalent:
//   Crc16Context::~Crc16Context()      // deleting form, compiler-generated
//   {
//       operator delete(this);         // the complete destructor emits no code
//   }
#include <imgdb/Crc16Context.h>

extern "C"
{
__asm void _ZN5imgdb12Crc16ContextD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
