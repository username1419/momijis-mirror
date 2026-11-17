// gfl2::gfx::ctr::CTRDepthStencilStateObject::~CTRDepthStencilStateObject @
// 0x003522a8 (retail span 0x003522a8..0x003522dc, 52 bytes, plus the 4-byte
// literal pool at 0x003522d8 holding the class vptr 0x00648f24),
// complete-object destructor, vtable slot +0x00.
//
// Publishes the class vptr over the base's as its first store, then, when the
// backend object at +0x50 is set, deletes it through that object's own deleting
// destructor (its vtable slot +0x04). The instance is returned unchanged, so a
// caller can chain the release of the enclosing record.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectD1Ev
//
// Lane: asm. The vptr store is a fixed literal (`ldr r1, [pc, #28]` / `DCD
// 0x00648f24`) and this destructor is the class's first virtual, so any C++
// definition emits `_ZTV<CTRDepthStencilStateObject>` that retail keeps in the
// raw data tail. The free of +0x50 is the held object's own deleting
// destructor, which no header declares.
//
// C++ equivalent:
//   CTRDepthStencilStateObject::~CTRDepthStencilStateObject()
//   {
//       dwUnk00 = 0x00648f24; // the class vptr, store order is retail's
//       if (pUnk50 != NULL)
//           pUnk50->vfunc_1(); // the held object's deleting destructor, vtable +0x04
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_003522d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_003522d0
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648f24
}
}
