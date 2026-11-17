// gfl2::gfx::GLMemory::~GLMemory (deleting) @ 0x003579ec (24-byte retail span,
// 0x003579ec..0x00357a04).
// Deleting destructor of the GL object head: forwards to the owning gfx core at
// +0x4, whose release slot (+0x10) receives the object pointer as its second
// argument, so the memory is returned and the object freed in one tail call.
//
// Image symbol: _ZN4gfl23gfx8GLMemoryD0Ev
//
// Lane: asm. The body is a two-register shuffle into the core's release slot
// (`mov r1,r0; mov r0,r2; bx r3`) with no statement of its own, and a C++
// definition of the class destructor emits D1, D2 and D0 together while retail
// keeps D0 in this 24-byte span and D1 elsewhere (src/gfl2/gfx/GLMemory_D1.cpp).
//
// C++ shape: pCore = m_pAllocator; pCore->Release(this);   // slot +0x10
extern "C"
{
__asm void _ZN4gfl23gfx8GLMemoryD0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
