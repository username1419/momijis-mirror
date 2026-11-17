// App::PokeList::Proc::vfunc_6 @ 0x004cebb8 (retail span
// 0x004cebb8..0x004cec74, 188 bytes, no literal pool).
//
// "Can be destroyed" virtual of the listener sub-object (non-virtual thunk
// `_ZThn4_`, so `this` is the primary + 4). It answers 0 while the frame manager
// at primary+0x2c still runs (End, 0x003fff98) or while the rendering manager at
// primary+0x28 refuses (CanDestroy, 0x004aa6fc); otherwise it destroys the icon
// data at +0x68 through its destructor and operator delete, deletes the three
// owned objects at +0x28, +0x2c and +0x24 through their deleting destructor
// (vtable slot +0x4), releases the heap at +0x30 (DeleteHeap, 0x003608b8) and
// answers 1.
//
// Image symbol: _ZThn4_N3App8PokeList4Proc7vfunc_6Ev
//
// Lane: asm. The pinned spelling is the listener's thunk, and Proc.h models no
// listener base, so an out-of-line C++ definition would mangle as
// _ZN3App8PokeList4Proc7vfunc_6Ev, the sibling Proc_vfunc_6.cpp's symbol at
// 0x002ec3ec. The body also keeps the shared `this - 4` register pair and the
// four `blx` calls through slot +0x4, which come from retail's own byte
// release order.
//
// C++ equivalent:
//   // `this` is the listener at primary + 4 (_ZThn4_ offset).
//   bool Proc::vfunc_6()                            // slot 0x18
//   {
//       Proc* pProc = primary;                      // (u8*)this - 4
//       if (func_003fff98(pProc->frameManager) != 0)     // +0x2c End
//           return false;
//       if (func_004aa6fc(pProc->appRenderingManager) == 0)   // +0x28 CanDestroy
//           return false;
//       if (pProc->appCommonGrpIconData != NULL)    // +0x68
//       {
//           func_002fdc48(pProc->appCommonGrpIconData);     // ~AppCommonGrpIconData
//           operator delete(pProc->appCommonGrpIconData);
//           pProc->appCommonGrpIconData = NULL;
//       }
//       delete pProc->appRenderingManager;          // +0x28, vtable slot +0x4
//       delete pProc->frameManager;                 // +0x2c, vtable slot +0x4
//       delete pProc->renderingManager;              // +0x24, vtable slot +0x4
//       func_003608b8(pProc->heapBase);             // +0x30 DeleteHeap
//       return true;
//   }
extern "C"
{
__asm void _ZThn4_N3App8PokeList4Proc7vfunc_6Ev()
{
    IMPORT func_003fff98 // End
    IMPORT func_004aa6fc // CanDestroy
    IMPORT func_002fdc48 // ~AppCommonGrpIconData
    IMPORT _ZdlPv
    IMPORT func_003608b8 // DeleteHeap
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #40]
    bl func_003fff98
    cmp r0, #0
    movne r0, #0
    bne |out|
    ldr r0, [r4, #40]
    bl func_004aa6fc
    cmp r0, #0
    beq |out|
    ldr r0, [r4, #104]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #104]
    mov r5, #0
    cmp r0, #0
    beq |skip|
    bl func_002fdc48
    bl _ZdlPv
    str r5, [r4, #104]
|skip|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |l2|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]
|l2|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |l3|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]
|l3|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |l4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]
|l4|
    ldr r0, [r4, #48]
    bl func_003608b8
    mov r0, #1
|out|
    pop {r4, r5, r6, pc}
}
}
