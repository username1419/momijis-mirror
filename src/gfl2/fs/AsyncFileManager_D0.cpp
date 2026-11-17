// gfl2::fs::AsyncFileManager::~AsyncFileManager @ 0x003492ac (16-byte retail
// span, 0x003492ac..0x003492bc).
// Deleting destructor of the file-manager singleton: runs the complete-object
// destructor, which tears down the four file-thread slots and the request lists,
// and hands the object to operator delete.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManagerD0Ev
//
// Lane: asm. One C++ `~AsyncFileManager()` emits the D0/D1/D2 group as three
// sections while only the deleting variant is scatter-pinned, so the body stays
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
// C++ shape: ~AsyncFileManager(); operator delete(this);
__asm void _ZN4gfl22fs16AsyncFileManagerD0Ev()
{
    IMPORT _ZN4gfl22fs16AsyncFileManagerD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl22fs16AsyncFileManagerD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
