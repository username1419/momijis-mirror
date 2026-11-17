// NetApp::BattleVideo::IncPlayCountRequestSequence::~IncPlayCountRequestSequence @
// 0x003daea4 (retail span 0x003daea4..0x003daed0, 44 bytes).
// Deleting destructor: stores the primary vptr and the second-base vptr, runs the
// shared sub-object destructor 0x003da410 and tail-calls operator delete at
// 0x00301810.
//
// Image symbol: _ZN6NetApp11BattleVideo27IncPlayCountRequestSequenceD0Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<IncPlayCountRequestSequence>` while
// retail's tables live in the raw data tail. The vptr stores use the fixed literal
// 0x0064b07c and 0x0064b07c+36 from the pool, and the delete is a named tail call
// to 0x00301810, neither of which a C++ destructor body produces.
//
// C++ shape:
//   ~IncPlayCountRequestSequence()
//   {
//       m_vptr = <0x0064b07c>; m_vptr18 = <0x0064b07c+36>;
//       ReleaseSubobject();                 // 0x003da410
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo27IncPlayCountRequestSequenceD0Ev()
{
    IMPORT func_003da410
    IMPORT func_00301810
    ldr r1, =0x0064b07c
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
