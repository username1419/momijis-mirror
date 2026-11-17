// Field::MoveModel::FieldFacialAnimeBase vtable slot 0x10 @ 0x003ae508 (128-byte
// retail span, 0x003ae508..0x003ae588; the compiled section fills it).
// Starts playback of the collected key list: with keys present it closes the list
// through the append-key slot (vtable 0x2c) and enters the playing state (4); an
// empty list is marked finished (5). A call made in any state other than
// collecting (3) does nothing and reports 0.
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBase7vfunc_4Ev
//
// C++ equivalent: if (m_state != 3) return 0; if (m_keyCount == 0) { m_state = 5;
// return 0; } vfunc_11(0); m_state = 4; return 1;
//
// Lane: interworking pad. Both `return 0` exits materialise retail's four-register
// zero return block (`mov r3,#0` down to `mov r0,#0`) and then a `mov r0, r0` pad
// before branching into the shared epilogue; armcc emits that pad only for an
// inlined multi-register aggregate return, and no source form produces it (the
// 36 dropped bytes of src/Sound/LevelManager_StartSlot.cpp are the same shape).
#include <Field/MoveModel/FieldFacialAnimeBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldFacialAnimeBase7vfunc_4Ev()
{
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #4]
    cmp r0, #3
    beq L_003ae534
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    b L_003ae580
L_003ae534
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_003ae564
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #0x2c]
    mov r0, r4
    blx r2
    mov r0, #4
    strb r0, [r4, #4]
    mov r0, #1
    pop {r4, pc}
L_003ae564
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #5
    strb r0, [r4, #4]
L_003ae580
    mov r0, #0
    pop {r4, pc}
}
}
