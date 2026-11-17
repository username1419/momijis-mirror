// Main::CommonApplication::Stop @ 0x003280d4 (92-byte retail span,
// 0x003280d4..0x00328130).
// Primary vtable slot 0x08: shuts the application down. It drains the async file
// manager through func_003bd13c, runs the GameSys::GameManager teardown and frees
// the object func_00401b50 hands back, then runs the three global shutdown hooks
// in retail's order and reports 1.
//
// Image symbol: _ZN4Main17CommonApplication4StopEv
//
// Lane: asm. The statements compile to 88 of the 92 bytes and every `nop` pad
// armcc emits around the three shutdown calls is reproduced; the one word that is
// not is the `mov r0, r0` interworking pad retail keeps between the func_003bd13c
// call and the GameManager teardown, which no source statement emits.
#include <Main/CommonApplication.h>

// C++ equivalent:
//   int Main::CommonApplication::Stop()
//   {
//       func_003bd13c(gameManager->GetAsyncFileManager());
//       func_00401568(gameManager);
//       if (gameManager != NULL) operator delete(func_00401b50());
//       func_003fcc74();
//       func_003fcc2c();
//       func_003fc5a8();
//       return 1;
//   }
extern "C"
{
__asm void _ZN4Main17CommonApplication4StopEv()
{
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_003bd13c
    IMPORT func_00401568
    IMPORT func_00401b50
    IMPORT _ZdlPv
    IMPORT func_003fcc74
    IMPORT func_003fcc2c
    IMPORT func_003fc5a8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    bl func_003bd13c
    mov r0, r0
    ldr r0, [r4, #4]
    bl func_00401568
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00328108
    bl func_00401b50
    bl _ZdlPv
L_00328108
    nop
    bl func_003fcc74
    nop
    nop
    bl func_003fcc2c
    nop
    nop
    bl func_003fc5a8
    mov r0, #1
    pop {r4, pc}
}
}
