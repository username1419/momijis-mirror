// gfl2::renderingengine::scenegraph::resource::ResourceManager (deleting
// destructor) @ 0x003360b4 (retail span 0x003360b4..0x003360e4, 48 bytes).
// Rewrites the manager's vptr, drops every registered factory through
// func_00335ac4 (its Clear), then hands the object back to the allocator it keeps
// at +0x04 with a tail call.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15ResourceManagerD0Ev
//
// Lane: asm. The vptr store is a fixed literal (0x00647984, the class' vtable
// group +8) rather than a relocation to _ZTVResourceManager, and the body is the
// deleting half of the D0/D1 pair a single C++ destructor definition emits.
//
// C++ equivalent:
//   ResourceManager::~ResourceManager() { Clear(); pAllocator->Free(this); }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15ResourceManagerD0Ev()
{
    IMPORT func_00335ac4
    ldr r1, =0x00647984
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00335ac4
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    ltorg
}
}
