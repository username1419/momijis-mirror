// App::FinderStudio::Static::MessageMenuView::OnEvent @ 0x002ca930 (88-byte retail
// span, 0x002ca930..0x002ca988).
// Handler slot 2: forwards every event to the child view at +0x18, and for the
// three finish events (2, 3, 4) then hands the child the owner's identifier at
// +0x9c through its second slot.
//
// Image symbol: _ZN3App12FinderStudio6Static15MessageMenuView7OnEventEi
//
// Embedded asm: retail folds the owner load of the second call into a
// pre-indexed `ldr r1, [r4, #12]!` and keeps `this`/the event in r4/r5; the C++
// spelling has armcc assign r6/r5/r4 and order the second call's argument loads
// differently, so the schedule has no source form.
//
// C++ shape:
//   if (m_pChild == NULL) return;
//   m_pChild->vfunc_0(param);
//   if (param == 2 || param == 3 || param == 4)
//       m_pChild->vfunc_1(*(u32*)((u8*)m_pOwner + 0x9c));
#include <App/FinderStudio/Static/MessageMenuView.h>

__asm void App::FinderStudio::Static::MessageMenuView::OnEvent(s32 eventKind)
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    mov r5, r1
    cmp r0, #0
    beq done
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r5
    blx r2
    cmp r5, #2
    cmpne r5, #3
    cmpne r5, #4
    bne done
    ldr r1, [r4, #12]!
    ldr r0, [r4, #12]
    ldr r1, [r1, #156]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    pop {r4, r5, r6, lr}
    bx r2
done
    pop {r4, r5, r6, pc}
}
