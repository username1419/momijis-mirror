// App::Event::EventBattleInstBattleVideoRecord::~EventBattleInstBattleVideoRecord
// @ 0x002ddfcc (36-byte retail span, 0x002ddfcc..0x002ddff0; the 1-word pool
// ends the span).
// Deleting destructor: stores the class vptr 0x00645ee4 (vtable 0x00645edc plus
// the two-word group header), destroys the embedded recorder at +0x30 through
// 0x0015e72c, converts that call's result back into `this` and tail-calls
// operator delete.
//
// Image symbol: _ZN3App5Event32EventBattleInstBattleVideoRecordD0Ev
//
// Embedded asm: the vptr is a fixed pool literal where C++ would reference
// `_ZTVN3App5Event32EventBattleInstBattleVideoRecordE`; the member destructor's
// return value is recycled as `this` through `sub r0, r0, #48`, and the body
// keeps an interworking `mov r0, r0` in front of the tail call. `delete this`
// inside `~Class()` also emits the D1 variant and the vtable.
//
// C++ equivalent:
//   EventBattleInstBattleVideoRecord::~EventBattleInstBattleVideoRecord()
//   {                                        // deleting variant
//       m_recorder30.~Recorder();
//       operator delete(this);               // _ZdlPv
//   }
#include <App/Event/EventBattleInstBattleVideoRecord.h>

extern "C"
{
__asm void _ZN3App5Event32EventBattleInstBattleVideoRecordD0Ev()
{
    IMPORT func_0015e72c
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #48
    bl func_0015e72c
    sub r0, r0, #48
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645ee4
}
}
