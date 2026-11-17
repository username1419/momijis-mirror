// App::Tool::MessageMenuView::CreateCommonMessageWindowView @ 0x002d3f44 (56-byte retail span,
// 0x002d3f44..0x002d3f7c), vtable slot 0x58.
//
// Allocates a 0x120-byte CommonMessageWindowView and tail-calls its constructor with the same
// PARAM block and event handler. The heap comes from the PARAM's first word, whose CtrHeapBase
// is at +0x8; the owning MessageMenuView is not touched, so `this` is unused.
//
// Image symbol: _ZN3App4Tool15MessageMenuView29CreateCommonMessageWindowViewERKNS0_23CommonMessageWindowView5PARAMEPNS2_13IEventHandlerE
//
// C++ equivalent:
//   CommonMessageWindowView* MessageMenuView::CreateCommonMessageWindowView(
//       const CommonMessageWindowView::PARAM& param, CommonMessageWindowView::IEventHandler* pHandler)
//   {
//       // pHeap at PARAM+0x0, its gfl2::heap::CtrHeapBase* at +0x8.
//       return new (param.pHeap->pHeapBase) CommonMessageWindowView(param, pHandler);
//   }
//
// Lane: asm. The call needs App::Tool::CommonMessageWindowView (its nested PARAM and
// IEventHandler, and the PARAM field that leads to the heap) plus the owner
// App::Tool::MessageMenuView, and neither class is declared in the tree; that is two new class
// headers, where a conversion may add one. The constructor is the raw stub func_002d7678
// (0x002d7678, 132 bytes).
extern "C"
{
__asm void _ZN3App4Tool15MessageMenuView29CreateCommonMessageWindowViewERKNS0_23CommonMessageWindowView5PARAMEPNS2_13IEventHandlerE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002d7678
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r0, [r1]
    mov r5, r2
    ldr r1, [r0, #8]
    mov r0, #288
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_002d3f78
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b func_002d7678
L_002d3f78
    pop {r4, r5, r6, pc}
}
}
