// App::Tool::NewPaneList::SetSelectedRow @ 0x002d2c9c (retail span
// 0x002d2c9c..0x002d2ce8, 76 bytes, no literal pool).
//
// Vtable slot 0x60. When the list is touchable it asks the object at +0xe4 for the
// index that corresponds to the incoming value (slot +0x18 of that object's
// vtable), hands the answer and the value to 0x002d70a4 with a zero fourth
// argument, and then records that the state moved at +0x12f. A non-touchable list
// returns without doing any of it.
//
// Image symbol: _ZN3App4Tool11NewPaneList14SetSelectedRowEi
//
// Lane: asm. The guard is a forward branch to a bare label named `done`, and the
// inner call is a raw vtable dispatch (`ldr r0,[r4,#228]`, `ldr r1,[r0]`,
// `ldr r2,[r1,#24]`, `blx r2`) on a base class that is not ported. The class
// header is shared with batch_21, so no declaration is added from this batch.
//
// C++ equivalent:
//   void App::Tool::NewPaneList::SetSelectedRow(s32 param)    // vtable slot 0x60
//   {
//       if (!m_bTouchable)                  // +0xda
//       {
//           return;
//       }
//       s32 ofs = m_pObjE4->vfunc_6(param); // +0xe4, vtable +0x18
//       func_002d70a4(this, ofs, param, 0); // 0x002d70a4
//       m_unk12f = 1;                       // +0x12f
//   }

#include <App/Tool/NewPaneList.h>

__asm void App::Tool::NewPaneList::SetSelectedRow(s32 param)
{
    IMPORT func_002d70a4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #218]
    mov r5, r1
    cmp r0, #0
    beq done
    ldr r0, [r4, #228]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    mov r1, r5
    blx r2
    mov r1, r0
    mov r3, #0
    mov r2, r5
    mov r0, r4
    bl func_002d70a4
    mov r0, #1
    strb r0, [r4, #303]
done
    pop {r4, r5, r6, pc}
}
