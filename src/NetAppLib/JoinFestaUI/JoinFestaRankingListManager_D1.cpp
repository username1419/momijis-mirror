// NetAppLib::JoinFestaUI::JoinFestaRankingListManager::~JoinFestaRankingListManager
// @ 0x00466984 (retail span 0x00466984..0x004669d8, 84 bytes, the 4-byte literal
// 0x0064d7a4 being the last word).
//
// The complete destructor. It installs the vptr literal and releases the two owned
// blocks: the one at +0x8 goes back through _ZdaPv and the one at +0x4 through
// _ZdlPv, after which the reference to +0x4 and the counters at +0xc, +0x10 and
// +0x14 are zeroed. The destructor answers `this` in r0.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD1Ev
//
// Lane: asm. A destructor with a fixed vptr literal, and its text is armcc's shape:
// `add r4, r0, #4` keeps the +4 field base for the whole body, both releases are
// tail calls to the runtime leaves, and the +4 field is recovered with
// `sub r0, r4, #4` before the frame is popped.
//
// C++ equivalent:
//   JoinFestaRankingListManager::~JoinFestaRankingListManager()
//   {
//       // vptr 0x0064d7a4
//       delete[] m_pArray08;    // _ZdaPv
//       m_pArray08 = NULL;
//       delete m_pBlock04;      // _ZdlPv
//       m_pBlock04 = NULL;
//       m_dwUnk0c = 0;
//       m_dwUnk10 = 0;
//       m_dwUnk14 = 0;
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #72]
    push {r4, r5, r6, lr}
    add r4, r0, #4
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq |L4669ac|
    bl _ZdaPv
    str r5, [r4, #4]
|L4669ac|
    ldr r0, [r4]
    cmp r0, #0
    beq |L4669c0|
    bl _ZdlPv
    str r5, [r4]
|L4669c0|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    sub r0, r4, #4
    str r5, [r4, #0x10]
    pop {r4, r5, r6, pc}
    DCD 0x0064d7a4
}
}
