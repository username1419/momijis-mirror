// App::Event::BattleTreeEvent::Update @ 0x002dc028 (36-byte retail span,
// 0x002dc028..0x002dc04c).
//
// Vtable slot 0x10: asks the caller's manager block whether this event's target
// at +0x1c is still running and reports true when the query returns zero. The
// event state machine polls the slot once per frame.
//
// Image symbol: _ZN3App5Event15BattleTreeEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, repin-needed. The pin spells no parameters while the body reads the
// caller's r1 as its argument (`ldr r0, [r1, #0x14]`), and the class header
// already declares Update(void* pArg), so the C++ definition would mangle as
// _ZN3App5Event15BattleTreeEvent7UpdateEPv. The pin has to be renamed before
// this slot can convert (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk1c);
//
//   bool App::Event::BattleTreeEvent::Update(void* pArg)
//   {
//       // +0x14 of the manager block, +0x1c of this event; both read as words
//       return func_004b78e4(*(u32*)((u8*)pArg + 0x14), *(u32*)((u8*)this + 0x1c)) == 0;
//   }
#include <App/Event/BattleTreeEvent.h>

extern "C"
{
__asm void _ZN3App5Event15BattleTreeEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, lr}
    ldr r2, [r0, #28]
    ldr r0, [r1, #20]
    mov r1, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}
}
}
