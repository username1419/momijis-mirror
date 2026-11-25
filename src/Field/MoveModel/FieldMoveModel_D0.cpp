// Field::MoveModel::FieldMoveModel::~FieldMoveModel @ 0x003ad1a0 (72-byte
// retail span, 0x003ad1a0..0x003ad1e8), deleting variant, primary vtable slot
// 0x4.
// Runs the complete body - store both vptrs, call vfunc_17 and vfunc_18 on
// `this`, then run the gfl2 scenegraph InstanceNode base destructor - and then
// deallocates through slot 0x10 of the object that base destructor returns at
// +0x4, not through the plain operator delete the deleting variant normally
// ends in.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModelD0Ev
//
// Lane: asm-dtor. Two vptr literals from the raw data tail (0x0064a1a0 for the
// primary table 0x0064a198 and 0x0064a23c for the scenegraph subobject at +0x8,
// table 0x0064a238) are stored straight into the object where C++ emits _ZTV
// references, the virtual calls are hand-spelled pinned symbols, and the final
// release is a slot-0x10 dispatch on an untyped pointer (`ldr r0,[r0,#4]; ldr
// r2,[r0]; ldr r2,[r2,#16]; bx r2`). The complete variant 0x003ad1e8 starts at
// the end of this span.
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModelD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    IMPORT _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    IMPORT _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    ldr r1, [pc, #60]
    push {r4, lr}
    mov r4, r0
    add r2, r1, #156
    str r1, [r0]
    str r2, [r0, #8]
    bl _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    mov r0, r4
    bl _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x0064a1a0
}
}
