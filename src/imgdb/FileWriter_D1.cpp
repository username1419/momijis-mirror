// imgdb::FileWriter::~FileWriter (complete) @ 0x003bed2c (4-byte retail span,
// 0x003bed2c..0x003bed30).
// Vtable slot +0x0. The class owns no resources and retail stores no vptr here,
// so the body is just a return; the deleting destructor at 0x003bed28 does the
// operator delete.
//
// Image symbol: _ZN5imgdb10FileWriterD1Ev
//
// C++ equivalent:
//   FileWriter::~FileWriter() { }
//
// Embedded asm: the destructor is the class's key function (first non-inline,
// non-pure virtual declared in the body), so a C++ definition would emit
// _ZTVN5imgdb10FileWriterE, which has no scatter region, and would put D0 in the
// same section as D1.
#include <imgdb/FileWriter.h>

extern "C"
{
__asm void _ZN5imgdb10FileWriterD1Ev()
{
    bx lr
}
}
