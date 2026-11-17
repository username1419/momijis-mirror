// NetAppLib::Util::NetAppBattleParty deleting destructor @ 0x00477518 (retail
// span 0x00477518..0x00477530, 24 bytes).
// Slot +0x04 of the battle party's table is the secondary-base destructor: it
// destroys the sub-object at +0x04 through func_0043e9e8 and then frees the
// primary object address, which the base pointer adjustor recovers.
//
// Image symbol: _ZN9NetAppLib4Util17NetAppBattleParty7vfunc_1Ev
//
// Lane: asm, pointer-adjustor thunk. The body starts with `add r0, r0, #4` and
// undoes it before the operator delete, the shape armcc emits for a deleting
// destructor reached through a secondary base. C++ member code cannot adjust
// `this` by a fixed offset, and the D0/D1 pair plus a relocatable _ZTV would come
// with any destructor definition anyway.
//
// C++ equivalent:
//   void NetAppBattleParty::vfunc_1()   // +0x04 adjustor
//   {
//       this->m_base04.~Base();   // func_0043e9e8
//       delete (NetAppBattleParty*)((u8*)this - 4);
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util17NetAppBattleParty7vfunc_1Ev()
{
    IMPORT func_0043e9e8
    IMPORT _ZdlPv
    add r0, r0, #4
    push {r4, lr}
    bl func_0043e9e8
    pop {r4, lr}
    sub r0, r0, #4
    b _ZdlPv
}
}
