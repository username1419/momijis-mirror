// virtual slot +0xc (Start).
//
// NetEvent::GTS::GTSEvent
//
// Retail span 0x0043b4f4..0x0043b590 (156 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::GTS::GTSEvent::Start(int param_1)
//
// {
//   CtrHeapBase *heapBase;
//   PokemonParam *pPVar1;
//   undefined4 uVar2;
//
//   Sound::StartBGMReq(DAT_0043b58c,10);
//   heapBase = gfl2::heap::Manager::GetHeapByHeapId(HeapId_GameEventManager|New_Name_(1));
//   pPVar1 = operator_new(0x10,heapBase);
//   uVar2 = 0;
//   if (pPVar1 != (PokemonParam *)0x0) {
//     uVar2 = pml::pokepara::PokemonParam::PokemonParam(pPVar1,heapBase);
//   }
//   *(undefined4 *)(param_1 + 0x40) = uVar2;
//   pPVar1 = operator_new(0x10,heapBase);
//   uVar2 = 0;
//   if (pPVar1 != (PokemonParam *)0x0) {
//     uVar2 = pml::pokepara::PokemonParam::PokemonParam(pPVar1,heapBase);
//   }
//   *(undefined4 *)(param_1 + 0x44) = uVar2;
//   gfl2::heap::Manager::CreateHeap(heapBase,-2,0x40000,0,false,(char *)0x0);
//   *(CtrHeapBase **)(param_1 + 0x2c) = heapBase;
//   FUN_0043acd8(param_1,0);
//   *(undefined4 *)(param_1 + 8) = 0;
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent3GTS8GTSEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0031ff98
    IMPORT _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    IMPORT func_003b8e7c
    IMPORT func_0043acd8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #136]
    sub sp, sp, #8
    mov r1, #10
    bl func_003b8e7c
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0031ff98
    str r0, [r4, #64]
    mov r1, r5
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0031ff98
    mov r6, #0
    str r0, [r4, #68]
    mov r3, r6
    mov r2, #262144
    mvn r1, #1
    mov r0, r5
    str r6, [sp]
    str r6, [sp, #4]
    bl _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    str r0, [r4, #44]
    mov r1, #0
    mov r0, r4
    bl func_0043acd8
    str r6, [r4, #8]
    add sp, sp, #8
    pop {r4, r5, r6, pc}
    DCD 0x00010096
}
}
