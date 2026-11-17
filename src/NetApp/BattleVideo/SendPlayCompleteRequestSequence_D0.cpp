// NetApp::BattleVideo::SendPlayCompleteRequestSequence::~SendPlayCompleteRequestSequence
// @ 0x003dc1e0 (44-byte retail span, 0x003dc1e0..0x003dc20c; vtable slot 0x04,
// deleting variant).
// Deleting destructor of the "play complete" notification request sequence: it
// stores both vptrs, destroys the second base sub-object at +0x18 through
// 0x003da410 and tail-branches into the shared operator delete 0x00301810.
//
// Image symbol: _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequenceD0Ev
//
// C++ equivalent: `~SendPlayCompleteRequestSequence()` then `operator delete(this)`.
//
// Lane: asm. The body carries two vptr literals, 0x0064b14c for the primary table
// and 0x0064b170 for the second base at +0x18, where C++ emits a _ZTV reference;
// the header declares this destructor as the class's first virtual, so a
// definition is the key function and lands _ZTV here, and it would also emit the
// complete-object body that retail keeps in its own region at 0x003dc20c.
// Neither has a scatter region.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequenceD0Ev()
{
    IMPORT func_003da410
    IMPORT func_00301810
    ldr r1, =0x0064b14c
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    add r2, r1, #36
    str r2, [r0]
    bl func_003da410
    mov r0, r4
    pop {r4, lr}
    b func_00301810
}
}
