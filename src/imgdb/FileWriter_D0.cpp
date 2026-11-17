// imgdb::FileWriter::~FileWriter (deleting) @ 0x003bed28 (4-byte retail span,
// 0x003bed28..0x003bed2c).
//
// Deleting destructor of the file writer: the complete-object destructor holds
// nothing to tear down, so the whole slot is the tail branch into operator delete
// (func_00301810). Slot +0x4 of the vtable at 0x0064abe4.
//
// Image symbol: _ZN5imgdb10FileWriterD0Ev
//
// Lane: asm. A D0 pin cannot be spelled alone: one C++ destructor definition
// emits the D0/D1/D2 group, and the complete-object form is pinned separately in
// FileWriter_D1.cpp at 0x003bed2c.

#include <imgdb/FileWriter.h>

// C++ equivalent:
//   imgdb::FileWriter::~FileWriter()
//   {
//   }

extern "C"
{
__asm void _ZN5imgdb10FileWriterD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
