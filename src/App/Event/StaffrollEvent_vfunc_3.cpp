// App::Event::StaffrollEvent::vfunc_3 @ 0x002dbcec (retail span
// 0x002dbcec..0x002dbd4c, 96 bytes).
// Starts the staff roll: copies the location record out of the manager's
// AppInit-1 block into the event, taking the alternate copy at +0x15c8 when the
// block's flag at +0x124 is raised.
//
// Image symbol: _ZN3App5Event14StaffrollEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, codegen shape. The C++ form is a field-by-field copy of
// StaffrollLocation out of `pAppInit + 0x60` or `pAppInit + 0x15c8`, selected by
// the +0x124 flag, and both spellings were tried:
//
//   - ten member assignments: matches retail's store order, but armcc copies the
//     four consecutive floats as four ld r/str r pairs instead of retail's single
//     `vldmia r2, {s0-s3}; vstmia r2, {s0-s3}`, and it keeps `this` in r0 where
//     retail rebases the destination into r1 with `add r1,r0,#24`;
//   - one struct assignment (`m_location = *pLocation`): armcc switches to 64-byte
//     `vldmia/vstmia {s0-s7}` blocks plus a trailing word, 48 bytes instead of 96.
//
// Neither reproduces retail's mixed halfword/word/VFP sequence, and the pinned
// symbol also has no parameter while retail reads r1 (`...7vfunc_3Ev`).
#include <App/Event/StaffrollEvent.h>

extern "C"
{
__asm void _ZN3App5Event14StaffrollEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    ldr r2, [r1, #36]
    add r1, r0, #24
    ldr r0, [r2, #292]
    cmp r0, #0
    addne r0, r2, #5120
    addeq r0, r2, #96
    addne r0, r0, #456
    ldrh r2, [r0]
    strh r2, [r1]
    ldrh r2, [r0, #2]
    strh r2, [r1, #2]
    ldr r3, [r0, #4]
    add r2, r0, #16
    str r3, [r1, #4]
    ldr r3, [r0, #8]
    str r3, [r1, #8]
    ldr r3, [r0, #12]
    str r3, [r1, #12]
    vldmia r2, {s0-s3}
    add r2, r1, #16
    vstmia r2, {s0-s3}
    ldr r0, [r0, #32]
    str r0, [r1, #32]
    bx lr
}
}
