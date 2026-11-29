// App::PokeList::Proc::vfunc_4 (non-virtual thunk) @ 0x004ceb94 (28-byte retail
// span, 0x004ceb94..0x004cebb0).
// Slot 3 of the +0x4 app::ui::UIInputListener sub-object: asks the manager at
// +0x28 whether the current request is still running and inverts the answer.
//
// Image symbol: _ZThn4_N3App8PokeList4Proc7PreDrawFuncEv
//
// Lane: asm-thunk. `_ZThn4_` is armcc's secondary-base thunk spelling; the
// selector is the +0x4 listener sub-object, and C++ emits a branch to the
// primary slot rather than this inverted copy written against the sub-object.
//
// C++ shape:
//   bool vfunc_4() { return func_00400050(*(void**)((u8*)this + 0x28)) == 0; }
extern "C"
{
__asm void _ZThn4_N3App8PokeList4Proc7PreDrawFuncEv()
{
    IMPORT func_00400050
    push {r4, lr}
    ldr r0, [r0, #0x28]
    bl func_00400050
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}
}
}
