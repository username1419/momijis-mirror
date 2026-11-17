// App::Tool::ListMenu deleting destructor @ 0x002d92f4 (204-byte retail span,
// 0x002d92f4..0x002d93c0), vtable slot 0x18.
//
// Same release sequence as the complete-object destructor, then operator delete on `this`:
// republish both retail vptrs (the object's at +0x0 and the UIInputListener sub-object's at
// +0x80), release Delete2D (0x002eec24) and DeleteGraphicsSystem (0x002ee650), release the
// helper at +0x4 of each of the m_count (0x354) listener entries at +0x14c through its slot 1,
// then delete the entries themselves, free the block at +0xc0, run 0x003d14ac on the word at
// +0xbc, and chain to app::ui::UIView::~UIView.
//
// Image symbol: _ZN3App4Tool8ListMenuD0Ev
//
// C++ equivalent:
//   ListMenu::~ListMenu()
//   {
//       Delete2D();                                     // 0x002eec24
//       DeleteGraphicsSystem();                         // 0x002ee650
//       for (s32 i = 0; i < m_nListenerCount; i++)      // +0x354
//       {
//           if (apListener[i]->m_pUnk04 != NULL)        // entries at +0x14c
//           {
//               apListener[i]->m_pUnk04->vfunc_1();
//               apListener[i]->m_pUnk04 = NULL;
//           }
//       }
//       for (s32 i = 0; i < 128; i++)                   // the same array, fixed count
//       {
//           if (apListener[i] != NULL) delete apListener[i];
//           apListener[i] = NULL;
//       }
//       GflHeapFreeMemoryBlock(pBlockC0);               // +0xc0
//       func_003d14ac(pUnkBc);                          // +0xbc
//   }
//
// Lane: asm. Deleting destructor: retail stores the fixed vptr literals 0x00645b70 and
// 0x00645bd0 in the raw data tail where C++ refers to _ZTVN3App4Tool8ListMenuE, and the body
// frees `this` itself. Each listener is released through a hand-spelled slot-1 dispatch
// (`ldr r1,[r0]; ldr r1,[r1,#4]; blx r1`) on pointers no header types.
extern "C"
{
__asm void _ZN3App4Tool8ListMenuD0Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_003d14ac
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [pc, #184]
    add r1, r0, #96
    str r0, [r5]
    mov r0, r5
    str r1, [r5, #128]
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    ldr r0, [r5, #852]
    mov r7, #0
    mov r4, r7
    cmp r0, #0
    ble L_002d9368
L_002d9330
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #332]
    ldr r0, [r0, #4]
    cmp r0, #0
    beq L_002d9358
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r6, #332]
    str r7, [r0, #4]
L_002d9358
    ldr r0, [r5, #852]
    add r4, r4, #1
    cmp r0, r4
    bgt L_002d9330
L_002d9368
    mov r4, #0
L_002d936c
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #332]
    cmp r0, #0
    beq L_002d9384
    bl _ZdlPv
    str r7, [r6, #332]
L_002d9384
    add r4, r4, #1
    cmp r4, #128
    bcc L_002d936c
    ldr r0, [r5, #192]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r5, #188]
    nop
    bl func_003d14ac
    mov r0, r5
    nop
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
    DCD 0x00645b70
}
}
