// gfl2::renderingengine::scenegraph::resource::ResourceManager::~ResourceManager
// @ 0x003360e4 (retail span 0x003360e4..0x00336108, 36 bytes).
//
// Slot 0 of vtable group 0x0064797c (vptr 0x00647984, typeinfo 0x0062563c).
// Shuts the manager down: it puts the GLMemory vptr back (0x00647984 is the
// primary vptr) and calls the embedded factory pool's reset at 0x00335ac4, which
// walks the 32 slots and releases every factory through the allocator. The
// 0x400-byte object itself is freed by the caller.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15ResourceManagerD1Ev
//
// Lane: asm. It is a non-deleting destructor (D1); one
// `~ResourceManager()` body makes armcc emit the D0/D1/D2 trio and only this
// 36-byte D1 slot has a scatter region (the deleting form is pinned at
// 0x003360b4). The vptr store is also a literal, which C++ reaches only as
// `_ZTV<ResourceManager>`.
// Retail's own D0 0x003360b4 calls this D1 and then releases the block.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15ResourceManagerD1Ev()
{
    IMPORT func_00335ac4
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00647984
    str r0, [r4]
    mov r0, r4
    bl func_00335ac4
    mov r0, r4
    pop {r4, pc}
    ltorg
}
}
