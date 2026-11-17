// imgdb::ImageFileWriter::~ImageFileWriter @ 0x003c4640 (retail span 0x003c4640..0x003c4644, 4 bytes).
// Deleting destructor: the complete-object destructor is empty (the class owns no resources),
// so the body is only the operator-delete tail.
//
// Image symbol: _ZN5imgdb15ImageFileWriterD0Ev
//
// Lane: asm. A C++ `~ImageFileWriter(){}` emits the D1 and D0 sections together with its own
// teardown prologue; retail pins a 4-byte tail branch and nothing else.
//
// C++ equivalent:
//   ImageFileWriter::~ImageFileWriter() {}   // +0x04 deleting; the compiler appends operator delete
#include <imgdb/ImageFileWriter.h>

extern "C"
{
__asm void _ZN5imgdb15ImageFileWriterD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
