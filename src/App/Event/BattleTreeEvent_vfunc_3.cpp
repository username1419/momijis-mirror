// App::Event::BattleTreeEvent::Start @ 0x002dbfb8 (retail span
// 0x002dbfb8..0x002dc028, 112 bytes).
// Slot 3: opens the battle-tree event. It asks the game manager for the async
// file manager, loads "BattleTree.cro" (inlined in the pool at 0x002dc018), builds
// a 0x2c-byte process on the process manager's heap with the event's own +0x18
// word, hands it to the process manager and publishes it at this+0x1c.
//
// Image symbol: _ZN3App5Event15BattleTreeEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Retail's prologue is `push {r4, r5, r6, r7, r8, lr}`, but r8 is
// never read or written anywhere in the 112 bytes, so no C++ body can occupy that
// register and the prologue cannot be reproduced. The object construction is also
// a call to the stub `func_0010f0fc` on the `operator new` result (`cmp r0, #0;
// movne r1, r6; blne`), whose C++ spelling would reference a constructor symbol
// the image does not pin. The pinned name spells no parameters although retail
// reads r1; the body stays asm, so no repin is recorded.
#include <App/Event/BattleTreeEvent.h>

extern "C"
{
__asm void _ZN3App5Event15BattleTreeEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0034cb40
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010f0fc
    IMPORT func_00363204
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r0, r1
    ldr r6, [r5, #24]
    ldr r4, [r1, #20]
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    add r1, pc, #64
    mov r2, #0
    bl func_0034cb40
    mov r7, r0
    ldr r1, [r4, #4]
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0010f0fc
    str r4, [r0, #28]
    mov r6, r0
    mov r1, r0
    str r7, [r0, #16]
    mov r0, r4
    bl func_00363204
    str r6, [r5, #28]
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x74746142
    DCD 0x7254656c
    DCD 0x632e6565
    DCD 0x00006f72
}
}
