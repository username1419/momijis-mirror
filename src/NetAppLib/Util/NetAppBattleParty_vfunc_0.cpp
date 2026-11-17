// NetAppLib::Util::NetAppBattleParty::vfunc_0 @ 0x00477530
// (retail span 0x00477530..0x00477544, 20 bytes).
//
// First vtable slot, which releases the sub-object embedded at +0x4 (the
// PokeTool::BattleParty the wrapper owns) through func_0043e9e8. The
// `add r0, r0, #4` / `sub r0, r0, #4` pair is the member call written as an
// offset and then undone, which is why the function returns the primary `this`
// rather than the adjusted pointer.
//
// Image symbol: _ZN9NetAppLib4Util17NetAppBattleParty7vfunc_0Ev
//
// Lane: asm. Slot +0x0 is the class's first virtual, so this is the destructor
// slot of an object that is destroyed through its embedded member; the member is
// reached with `add r0, r0, #4` and the primary pointer restored afterwards. A
// C++ body cannot call a member destructor as an offset call and hand the
// unadjusted pointer back, and include/ carries no NetAppBattleParty header for
// the declaration anyway.
//
// C++ equivalent:
//   void vfunc_0()
//   {
//       func_0043e9e8(&m_unk4);   // +0x4, the embedded PokeTool::BattleParty
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util17NetAppBattleParty7vfunc_0Ev()
{
    IMPORT func_0043e9e8
    add r0, r0, #4
    push {r4, lr}
    bl func_0043e9e8
    sub r0, r0, #4
    pop {r4, pc}
}
}
