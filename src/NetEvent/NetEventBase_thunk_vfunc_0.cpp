// NetEvent::NetEventBase::vfunc_0 @ 0x004cd2c4 (retail span
// 0x004cd2c4..0x004cd2d0, 12 bytes).
//
// Non-virtual thunk for the +0x18 secondary vtable: it folds `this` back to the
// complete object in r4 and then runs the GameSys::GameManager singleton fetch
// that the primary vfunc_0 body at 0x004cd2d0 continues with. That address is a
// separate retail function row, so this TU holds only the thunk's head and adds
// nothing after the call.
//
// Image symbol: _ZThn24_N8NetEvent12NetEventBase7vfunc_0Ev
//
// Lane: asm. The thunk has no epilogue of its own: `push {r4, lr}`, `sub r4, r0,
// #24` and the `bl` to SingletonAccessor<GameSys::GameManager>::GetInstance, whose
// return address is the first instruction of the next AREA. C++ emits a thunk
// that returns or branches on its own, never one that falls into another
// function's body.
//
// C++ equivalent:
//   void NetEventBase::vfunc_0()   // thunk for the +0x18 vtable; `this` is the
//                                  // +0x18 subobject and r4 becomes the complete one
//   {
//       gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
//       // the rest is NetEventBase::vfunc_0 at 0x004cd2d0
//   }
extern "C"
{
__asm void _ZThn24_N8NetEvent12NetEventBase7vfunc_0Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    push {r4, lr}
    sub r4, r0, #24
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
}
}
