// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData -- vtable slot 0 (complete-object destructor).
//
// C++: *(void **)this = &mPrimaryVtable;   // 0x0064792c
// Retail's complete-object destructor only resets the vptr.
//
// Retail span 0x0033544c..0x0033545c (16 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x0064792c
}
}
