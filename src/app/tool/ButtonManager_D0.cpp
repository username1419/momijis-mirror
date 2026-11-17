// app::tool::ButtonManager deleting destructor @ 0x002f51d8 (184-byte retail
// span, 0x002f51d8..0x002f5290; the pool word holds the vptr literal 0x006469d0).
//
// Restores the class vptr, releases the object at +0x28 through its second vtable
// slot, runs the same release over every entry of the array at +0x10, frees the
// array with delete[] and then deletes the manager itself.
//
// Image symbol: _ZN3app4tool13ButtonManagerD0Ev
//
// Lane: asm. Deleting destructor: the vptr store is the fixed literal 0x006469d0,
// and the per-entry release carries a `mov r0,r0` interworking barrier before the
// null test that no C++ shape emits.
//
// C++ equivalent:
//   app::tool::ButtonManager::~ButtonManager()   // deleting form
//   {
//       if (m_pProcessManager != NULL)           // +0x28
//       {
//           m_pProcessManager->vfunc_1();
//           m_pProcessManager = NULL;
//       }
//       for (u32 i = 0; i < m_buttonCount; i++)  // +0x18, array at +0x10
//       {
//           if (m_papButtons[i] != NULL)
//           {
//               m_papButtons[i]->vfunc_1();
//               m_papButtons[i] = NULL;
//           }
//       }
//       delete[] m_papButtons;
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN3app4tool13ButtonManagerD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #40]
    ldr r1, =0x006469d0
    mov r6, #0
    cmp r0, #0
    str r1, [r5]
    beq L_002f5208
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #40]
L_002f5208
    ldr r0, [r5, #24]
    mov r4, #0
    cmp r0, #0
    bls L_002f5278
L_002f5218
    ldr r0, [r5, #16]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne L_002f524c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r5, #16]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_002f5268
L_002f524c
    ldr r0, [r5, #16]
    ldr r0, [r0, r4, lsl #2]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #16]
    str r6, [r0, r4, lsl #2]
L_002f5268
    ldr r0, [r5, #24]
    add r4, r4, #1
    cmp r0, r4
    bhi L_002f5218
L_002f5278
    ldr r0, [r5, #16]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b func_00301810
}
}
