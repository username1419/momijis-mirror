// gfl2::renderingengine::scenegraph::instance::MotionConfigInstanceNode::~MotionConfigInstanceNode
// @ 0x0033451c (204-byte retail span, 0x0033451c..0x003345e8; the last word is
// the vptr literal).
// Slot 0 of the MotionConfigInstanceNode table. It republishes the primary vptr
// and the secondary one at +0x8, then releases the five owned heap blocks at
// +0x34, +0x38, +0x3c, +0x40 and +0x48 through the allocator at +0x4 (slot 4,
// offset 0x10 in its table), clearing each pointer as it goes, and finally
// branches to InstanceNode::~InstanceNode. Each block is released only when its
// pointer is set; retail reads the +0x34 slot before it publishes the vptrs and
// the other four afterwards, and the order of the five releases is retail's.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD1Ev
//
// C++ equivalent:
//   MotionConfigInstanceNode::~MotionConfigInstanceNode()
//   {
//       pPointer34 = *(void**)(this + 0x34);   // read before the vptr stores
//       pVtbl = (void*)0x006477b8;             // the primary table + 8
//       pSecondaryVptr = (void*)0x006477d4;    // the +0x8 table
//       for each of +0x34, +0x38, +0x3c, +0x40, +0x48:
//           if (*(void**)(this + offset) != NULL)
//           {
//               pAllocator->Release(*(void**)(this + offset));
//               *(void**)(this + offset) = NULL;
//           }
//       InstanceNode::~InstanceNode();
//   }
//
// Lane: embedded asm. The two vptr stores are fixed literals; C++ would reference
// _ZTV<MotionConfigInstanceNode> and the secondary table, and neither has a
// scatter region. The entry is also the complete-object destructor, which armcc
// only emits as part of the D1/D0/base group, and retail's early read of +0x34
// before the vptr stores is not what the compiler schedules from a source
// destructor.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #0x34]
    ldr r0, =0x006477b8
    mov r5, #0
    cmp r1, #0
    add r2, r0, #0x1c
    str r0, [r4]
    str r2, [r4, #8]
    beq L_334558
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r5, [r4, #0x34]
L_334558
    ldr r1, [r4, #0x38]
    cmp r1, #0
    beq L_334578
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r5, [r4, #0x38]
L_334578
    ldr r1, [r4, #0x3c]
    cmp r1, #0
    beq L_334598
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r5, [r4, #0x3c]
L_334598
    ldr r1, [r4, #0x40]
    cmp r1, #0
    beq L_3345b8
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r5, [r4, #0x40]
L_3345b8
    ldr r1, [r4, #0x48]
    cmp r1, #0
    beq L_3345d8
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r5, [r4, #0x48]
L_3345d8
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
}
}
