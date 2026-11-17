// app::tool::IconObject::~IconObject @ 0x002efa78 (88-byte retail span,
// 0x002efa78..0x002efad0; the 4-byte vptr literal 0x00646764 sits inside it).
// Deleting destructor (vtable slot 0x04): restores the vptr, releases the owned
// object at +0x1c through that object's second virtual slot, deletes the two
// heaps at +0x20 and +0x24 with gfl2::heap::Manager::DeleteHeap and frees the
// icon itself.
//
// Image symbol: _ZN3app4tool10IconObjectD0Ev
//
// C++ equivalent:
//   IconObject::~IconObject()      // deleting variant
//   {
//       if (pOwned != NULL) { pOwned->vfunc_1(); pOwned = NULL; }
//       gfl2::heap::Manager::DeleteHeap(pHeap24);
//       gfl2::heap::Manager::DeleteHeap(pHeap20);
//       operator delete(this);
//   }
//
// Embedded asm: the vptr store is the fixed literal 0x00646764, which C++ writes
// as a reference to _ZTVN3app4tool10IconObjectE (a word in the raw data tail with
// no scatter region), and the destructor definition would also emit the D1
// variant.
extern "C"
{
__asm void _ZN3app4tool10IconObjectD0Ev()
{
    IMPORT func_003608b8
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x00646764
    ldr r1, [r0, #0x1c]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_2efaac
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #0x1c]
L_2efaac
    ldr r0, [r4, #0x24]
    bl func_003608b8
    ldr r0, [r4, #0x20]
    nop
    bl func_003608b8
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
