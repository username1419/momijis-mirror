// App::PokeList::Proc listener (at +4) slot 5: copy of vfunc_5 written against
// the listener sub-object.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::PokeList::Proc::thunk_vfunc_5(s32 arg1, s32 display)
//   {
//     Proc* pSelf = (Proc*)((char*)this - 4);
//     Update(pSelf->field_0x28);
//     Draw(pSelf->field_0x2c, display);
//     Draw(pSelf->field_0x28, display);
//   }
//
// Retail span 0x004cec74..0x004ceca4 (48 bytes).
extern "C"
{
__asm void _ZThn4_N3App8PokeList4Proc8DrawFuncEii()
{
    IMPORT func_003130d8
    IMPORT func_003ffffc
    IMPORT func_003124cc
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #0x24]
    mov r5, r2
    bl func_003130d8
    ldr r0, [r4, #0x2c]
    mov r1, r5
    bl func_003ffffc
    ldr r0, [r4, #0x28]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b func_003124cc
}
}
