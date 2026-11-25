// Field::MoveModel::FieldMoveModel::~FieldMoveModel @ 0x003ad1e8 (56-byte retail
// span, 0x003ad1e8..0x003ad220).
//
// Complete-object destructor (primary vtable slot 0x00). Writes the primary vptr
// 0x0064a1a0 and that literal plus 0x9c (the NodeTrait vptr) through +0x00 and
// +0x08, runs the two teardown steps vfunc_17 and vfunc_18, then tail-calls
// gfl2::renderingengine::scenegraph::instance::InstanceNode::~InstanceNode
// (0x0032d420).
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModelD1Ev
//
// Lane: asm. The two vptr stores name fixed data-tail addresses as pool literals,
// which a C++ destructor spells as relocatable `_ZTV<Class>` references, and the
// definition would also emit the D0 variant.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveModel::~FieldMoveModel()
//   {
//       vfunc_17();
//       vfunc_18(NULL);   // retail leaves r1 as the caller passed it
//       // base: scenegraph::instance::InstanceNode::~InstanceNode()
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModelD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    IMPORT _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    IMPORT _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    add r1, r0, #156
    str r0, [r4]
    mov r0, r4
    str r1, [r4, #8]
    bl _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    mov r0, r4
    bl _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    DCD 0x0064a1a0
}
}
