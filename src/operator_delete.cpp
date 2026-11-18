// operator delete(void*) @ 0x00301810 (4-byte retail span, 0x00301810..0x00301814).
// Global scalar deallocation entry point: a bare tail branch to the shared heap
// release body at 0x00360384, which returns for a null pointer and otherwise
// frees the block through the heap recorded at p-0x20 and decrements that heap's
// reference count. `delete[]` reaches the same body by falling through from
// 0x00360380 (src/operator_delete_array.cpp).
//
// Image symbol: _ZdlPv
//
// Lane: exact. The compiled body is the 4-byte `b func_00360384` retail holds;
// the branch word is linker-resolved.
extern "C" void func_00360384(void* p); // heap release core (FUN_00360384)

void operator delete(void* p)
{
    func_00360384(p);
}
