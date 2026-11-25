// app::ui::UIView::Initalize2D @ 0x002ee290 (retail span
// 0x002ee290..0x002ee3ac, 284 bytes, no literal pool).
//
// Vtable slot 0x4c. It creates the view's 2D layout util (0x44 bytes) on the
// heap in r1 and registers it at +0x60, then either adopts the caller's layout
// system or creates a private one (0x80 units, 10) and records the choice at
// +0x69. It marks the view as laid out at +0x6a, runs the view's own slot 0x48
// hook, and binds the layout resources in order: CreateAppLytAccessor,
// CreateLayoutEnv, CreateLayoutWork, AttachLayoutResourceReference,
// SetLayoutWork. The frame pair at +0x50/+0x54, the float at +0x74 and the
// trailing arguments travel on the stack.
//
// Image symbol: _ZN3app2ui6UIView11Initalize2DEPvS2_jS2_jS2_jii
//
// Lane: asm. UIView.h declares the slot but models no data members, so +0x60,
// +0x69, +0x6a, +0x50/+0x54 and +0x74 have no field names, and
// app::util::G2DUtil is only forward-declared there, so none of its calls
// (0x003191ec ctor, 0x00318668, 0x00317624, 0x00317b3c, 0x00317270,
// 0x0031820c, 0x00318cec) has a declaration either.
//
// C++ equivalent:
//   void UIView::Initalize2D(app::util::Heap* pHeap, void* pLytSys, u32 lytResId,
//                            const void* pLytResData, u32 lytwkResId,
//                            const void* pLytwkData, u32 arg7, s32 arg8, s32 arg9)
//   {
//       pG2DUtil = new (pHeap) G2DUtil(pHeap);        // +0x60, operator new over
//                                                     // the heap at pHeap+0x04
//       pG2DUtil->CreateAppLytAccessor(pHeap);        // 0x00318668
//       if (pLytSys == NULL)                          // r2
//       {
//           pG2DUtil->CreateLayoutSystem(pHeap, 0x80, 10);   // 0x0031820c
//           bUnk69 = true;                            // owns the layout system
//       }
//       else
//       {
//           pG2DUtil->dwUnk4 = pLytSys;               // +0x04 of the util
//           bUnk69 = false;
//       }
//       bUnk6a = true;                                // +0x6a, laid out
//       vfunc_18();                                   // own slot 0x48
//       pG2DUtil->CreateLayoutEnv(pHeap, NULL, NULL, NULL);           // 0x00317624
//       pG2DUtil->CreateLayoutWork(pLytResData, lytwkResId, lytResId, pHeap,
//                                  fUnk74);                            // 0x00317b3c
//       pG2DUtil->AttachLayoutResourceReference(pLytResData, lytResId); // 0x00318cec
//       pG2DUtil->SetLayoutWork(NULL, pLytwkData, arg7,
//                               fUnk50, fUnk54, arg8, arg9);           // 0x00317270
//   }
extern "C"
{
__asm void _ZN3app2ui6UIView11Initalize2DEPvS2_jS2_jS2_jii()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003191ec // G2DUtil ctor
    IMPORT func_00318668 // CreateAppLytAccessor
    IMPORT func_00317624 // CreateLayoutEnv
    IMPORT func_00317b3c // CreateLayoutWork
    IMPORT func_00318cec // AttachLayoutResourceReference
    IMPORT func_00317270 // SetLayoutWork
    IMPORT func_0031820c // CreateLayoutSystem
    push {r0-r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    vpush {d8}
    sub sp, sp, #0x14
    add r0, sp, #0x50
    ldr r1, [r1, #4]
    ldm r0, {r7, r8, r9}
    add r0, sp, #0x60
    vldmia r0, {s16-s17}
    mov r0, #0x44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_003191ec
    mov r1, r5
    str r0, [r4, #0x60]
    bl func_00318668
    ldr r0, [r4, #0x60]
    cmp r6, #0
    mov sl, #1
    mov fp, #0
    beq L_2ee390
    mov r1, r6
    str r1, [r0, #4]
    strb fp, [r4, #0x69]
L_2ee2fc
    strb sl, [r4, #0x6a]
    ldr r0, [r4]
    ldr r1, [r0, #0x48]
    mov r0, r4
    blx r1
    mov r3, #0
    str fp, [sp]
    ldr r0, [r4, #0x60]
    mov r2, r3
    mov r1, r5
    bl func_00317624
    vldr s0, [r4, #0x74]
    str r5, [sp]
    vstr s0, [sp, #4]
    ldr r0, [r4, #0x60]
    ldr r3, [sp, #0x28]
    mov r2, r8
    mov r1, r7
    bl func_00317b3c
    ldr r0, [r4, #0x60]
    mov r2, r8
    mov r1, r7
    bl func_00318cec
    add r0, r4, #0x50
    mov r2, r9
    vldmia r0, {s0-s1}
    add r0, sp, #8
    mov r1, #0
    vstmia sp, {s0-s1}
    vstmia r0, {s16-s17}
    ldr r0, [r4, #0x60]
    ldr r3, [sp, #0x5c]
    bl func_00317270
    add sp, sp, #0x14
    vpop {d8}
    add sp, sp, #0x10
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_2ee390
    mov r3, #0xa
    mov r2, #0x80
    mov r1, r5
    bl func_0031820c
    strb sl, [r4, #0x69]
    nop
    b L_2ee2fc
}
}
