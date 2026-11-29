// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::OnAddChild @ 0x0046a0ec
// (56-byte retail span, 0x0046a0ec..0x0046a124, no literal pool).
// Slot +0x24: disables input on the record-select screen. It clears the
// input-enable flag at +0xe4 and then, when the pane list at +0xd4 holds a pane
// (its +0x88), disables that pane's input through app::tool::PaneList::
// SetInputEnabled; with no pane it just returns.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView10OnAddChildEv
//
// Lane: asm. armcc 4.1 keeps retail's zero in the callee-saved r4 and tests the
// two pointers with separate `cmp`/`beq` pairs; the C++ form (tried with an
// inline `false`, a named bool local and split ifs) instead folds the zero into
// r2 and fuses the nested test into `ldrne`/`cmpne`, which removes the frame and
// leaves 40 of the 56 bytes.

#include <nn/types.h>

#include <NetAppLib/JoinFestaUI/JoinFestaRecordSelectLowerView.h>

// C++ equivalent:
//   void JoinFestaRecordSelectLowerView::OnAddChild()   // slot 0x24
//   {
//       *(u8*)((u8*)this + 0xe4) = 0;
//       void* pPaneList = *(void**)((u8*)this + 0xd4);
//       if (pPaneList != NULL)
//       {
//           void* pPane = *(void**)((u8*)pPaneList + 0x88);
//           if (pPane != NULL)
//           {
//               func_0030a0c8(pPane, false);   // PaneList::SetInputEnabled
//           }
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView10OnAddChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    mov r4, #0
    strb r4, [r1, #0xe4]
    cmp r0, #0
    beq |L46a120|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46a120|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46a120|
    pop {r4, pc}
}
}
