// app::tool::TwoButtonsView::DefaultResourceLoader vtable slot 3: one step of
// the async file load state machine, driven by the byte at +0x14:
//   1 -> open the file          2 -> wait for open, start the load
//   3 -> wait for the load, close it
//   4 -> wait for close, done (returns true)
// The heap used for the open/close is taken from the loader's owner:
// `*(*(pOwner+4)+4)`'s vfunc at +0x34, and the load destination heap is
// `*(pOwner+8)`.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   bool DefaultResourceLoader::IsLoadFinished()
//   {
//     Heap* pHeap = (Heap*)(**(pThis->pOwner + 4))->GetHeap();
//     CtrHeapBase* pDstHeap = *(pThis->pOwner + 8);
//     switch (this->state) {
//     case 1: FileAccessor::FileOpen(this->fileId, pHeap, false, 0xff);
//             this->state = 2;
//     case 2: if (!FileAccessor::IsFileOpen(this->fileId)) break;
//             FileAccessor::FileLoad(this->fileId, this->dst, &this->pBuffer,
//                                    pDstHeap, true, 0x80, 0xff, NULL);
//             this->state = 3; return false;
//     case 3: if (!FileAccessor::IsFileLoad(&this->pBuffer)) break;
//             FileAccessor::FileClose(this->fileId, pHeap);
//             this->state = 4; return false;
//     case 4: if (FileAccessor::IsFileClose(this->fileId)) this->state = 5;
//     }
//     return this->state == 5;
//   }
//
// Retail span 0x002f789c..0x002f79c4 (296 bytes).
extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView21DefaultResourceLoader14IsLoadFinishedEv()
{
    IMPORT func_0030e528
    IMPORT func_0030e00c
    IMPORT func_0030e440
    IMPORT func_004b3594
    IMPORT func_0030e5e0
    IMPORT func_0030e030
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #0x18
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #0x34]
    blx r1
    mov r6, r0
    ldr r0, [r4, #4]
    ldrb r1, [r4, #0x14]
    ldr r5, [r0, #8]
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b L_2f79a0
    dcd 0x002f79a0
    dcd 0x002f78ec
    dcd 0x002f7908
    dcd 0x002f795c
    dcd 0x002f7988
L_2f78ec
    ldr r0, [r4, #0xc]
    mov r3, #0xff
    mov r2, #0
    mov r1, r6
    bl func_0030e528
    mov r0, #2
    strb r0, [r4, #0x14]
L_2f7908
    ldr r0, [r4, #0xc]
    bl func_0030e00c
    cmp r0, #0
    nop
    beq L_2f79a0
    mov r0, #0
    mov r2, #0x80
    mov r3, #1
    mov r1, #0xff
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #0xc]
    str r1, [sp, #8]
    str r0, [sp, #0x10]
    mov r3, r5
    ldrd r0, [r4, #0xc]
    add r2, r4, #8
    bl func_0030e440
    mov r0, #3
    nop
    b L_2f7980
L_2f795c
    add r0, r4, #8
    bl func_004b3594
    cmp r0, #0
    nop
    beq L_2f79a0
    ldr r0, [r4, #0xc]
    mov r1, r6
    bl func_0030e5e0
    mov r0, #4
L_2f7980
    strb r0, [r4, #0x14]
    b L_2f79ac
L_2f7988
    ldr r0, [r4, #0xc]
    bl func_0030e030
    cmp r0, #0
    movne r0, #5
    strbne r0, [r4, #0x14]
    bne L_2f79b8
L_2f79a0
    ldrb r0, [r4, #0x14]
    cmp r0, #5
    beq L_2f79b8
L_2f79ac
    add sp, sp, #0x18
    mov r0, #0
    pop {r4, r5, r6, pc}
L_2f79b8
    add sp, sp, #0x18
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
