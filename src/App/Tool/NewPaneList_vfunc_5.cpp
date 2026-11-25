// App::Tool::NewPaneList::vfunc_5 @ 0x004c933c (retail span 0x004c933c..0x004c9388,
// 76 bytes).
// The touch handler of the app::ui::UIInputListener sub-vtable: with the list
// touchable it asks the row widget for the row under the touch, forwards the
// scroll offset to the list, and marks the touch handled.
//
// Image symbol: _ZN3App4Tool11NewPaneList19SetSelectedRowThunkEi
//
// Lane: instruction scheduling. `NewPaneList` starts at +0x80 of the object this
// slot receives, so the body opens with `sub r4, r0, #0x80` and then reads the
// touchable byte through the *unadjusted* `this` at `[r0, #0x5a]`, leaving the
// flag in r0. Every C++ spelling of that - a byte view of `this`, a named local
// for the flag, or the member reached through the adjusted pointer - makes armcc
// issue `mov r5, r1`, then the `ldrb` into r1, then the `sub r4` (measured with
// the exact same six-argument call shape), so the first four instructions differ
// and the types of every later operand follow the flag register.
#include <App/Tool/NewPaneList.h>

extern "C"
{
__asm void _ZN3App4Tool11NewPaneList19SetSelectedRowThunkEi()
{
    IMPORT func_002d70a4
    push {r4, r5, r6, lr}
    sub r4, r0, #0x80
    ldrb r0, [r0, #90]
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
}
