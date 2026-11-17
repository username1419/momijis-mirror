// imgdb::FileReader::vfunc_2 @ 0x003be5c0 (44-byte retail span,
// 0x003be5c0..0x003be5ec).
// Vtable slot +0x8: reads a whole file by forwarding to vfunc_3 (slot +0xc) with
// a zeroed offset and length, where 0 means "to the end". The caller's flags and
// path are passed straight through.
//
// Image symbol: _ZN5imgdb10FileReader7vfunc_2EiPKw
//
// Pin record respelled: was _ZN5imgdb10FileReader7vfunc_2Ev.
#include <imgdb/FileReader.h>

namespace imgdb
{
bool FileReader::vfunc_2(int a2, const wchar_t* pPath)
{
    return vfunc_3(a2, pPath, 0, 0);
}
} // namespace imgdb
