// NetApp::BattleVideo::IncPlayCountRequestSequence (vtable 0x0064b074,
// secondary base vtable 0x0064b09c) slot +0x00: complete-object destructor.
// Stores both vptrs (primary at +0x00, second base at +0x18) and destroys the
// second base subobject with func_003da410.
//
// C++ equivalent:
//   NetApp::BattleVideo::IncPlayCountRequestSequence::~IncPlayCountRequestSequence();
extern "C"
{
__asm void _ZN6NetApp11BattleVideo27IncPlayCountRequestSequenceD1Ev()
{
    IMPORT func_003da410
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064b07c
    add r1, r0, #36
    str r0, [r4]
    add r0, r4, #24
    str r1, [r4, #24]
    bl func_003da410
    mov r0, r4
    pop {r4, pc}
}
}
