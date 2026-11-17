// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData -- vtable slot 7.
//
// C++: bool vfunc_7() const { return (*vtable[3])(this, 0) != 0; }
// Slot 3 is called with id 0 and the result is tested for null.
//
// Retail span 0x0033524c..0x0033526c (32 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData7vfunc_7Ev()
{
    push {r4, lr}
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, #0
    blx r2
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
}
}
