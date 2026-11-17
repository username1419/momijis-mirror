// Main::CommonApplication::Initialize @ 0x00328064 (112-byte retail span,
// 0x00328064..0x003280d4; the last word is the 0x0066ed30 literal).
//
// vtable slot +0x00 and the game's bring-up: it starts the home/sleep hooks and
// the global game modules, takes heap 3, creates the pml sub-heap and opens its
// archives, then builds the 0xb4-byte application aggregate (0x004019e8) on that
// heap, publishes it at +0x04 and initialises it. It ends by clearing the CTRGL
// screen-capture word at +0x328, setting display mode 0x700 and queueing the
// start event for the aggregate. notes/init_calltrees.md owns the details.
//
// Image symbol: _ZN4Main17CommonApplication10InitializeEv
//
// Lane: asm. Initialize is the first non-inline virtual declared in
// CommonApplication, so it is the class's key function: a C++ definition would
// emit `_ZTVN4Main17CommonApplicationE`, and retail keeps that table in the raw
// data tail (0x006473d0). The header's `gameManager` field is the same +0x04 slot
// retail's decompilation calls appInitStructPtr; it holds the 0xb4-byte aggregate.
#include <Main/CommonApplication.h>

// C++ equivalent:
//   int Main::CommonApplication::Initialize()
//   {
//       func_003f8b3c();                                  // System::HomeSleepAndPowerSystem::Initialize
//       GameSys::InitializeGlobalModules();
//       gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(3);
//       func_003fcbf4(pHeap);                             // System::PmlUse::CreateHeap
//       func_003fc910();                                  // System::PmlUse::Initialize
//       void* pAggregate = operator new(0xb4, pHeap);
//       if (pAggregate != NULL)
//       {
//           pAggregate = func_004019e8(pAggregate, pHeap);  // GameSys::AppInit_Unkown ctor
//       }
//       gameManager = pAggregate;
//       func_00400c90(pAggregate);                        // GameSys::AppInit_Initialize
//       var_0066ed30->screenCaptureEnabled = 0;           // CTRGL +0x328
//       nngxSetDisplayMode(0x700);
//       func_00327a8c(gameManager);                       // Main::FireStartEvent
//       return 1;
//   }
extern "C"
{
__asm void _ZN4Main17CommonApplication10InitializeEv()
{
    IMPORT func_003f8b3c
    IMPORT _ZN7GameSys23InitializeGlobalModulesEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_003fcbf4
    IMPORT func_003fc910
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_004019e8
    IMPORT func_00400c90
    IMPORT nngxSetDisplayMode
    IMPORT func_00327a8c
    push {r4, r5, r6, lr}
    mov r4, r0
    bl func_003f8b3c
    bl _ZN7GameSys23InitializeGlobalModulesEv
    mov r0, #3
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    bl func_003fcbf4
    bl func_003fc910
    mov r1, r5
    mov r0, #180
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_004019e8
    str r0, [r4, #4]
    bl func_00400c90
    ldr r1, [pc, #32]
    mov r0, #0
    ldr r1, [r1]
    str r0, [r1, #808]
    mov r0, #1792
    bl nngxSetDisplayMode
    ldr r0, [r4, #4]
    bl func_00327a8c
    mov r0, #1
    pop {r4, r5, r6, pc}
    DCD 0x0066ed30
}
}
