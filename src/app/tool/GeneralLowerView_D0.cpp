// app::tool::GeneralLowerView deleting destructor @ 0x002fb26c (132-byte retail
// span, 0x002fb26c..0x002fb2f0).
//
// Restores the class vptr and the two secondary base vptrs at +0x80 and +0x84,
// releases the 2D and graphics resources, drops the two owned objects at +0x9c and
// +0xa0 through their second vtable slot, runs the embedded cursor controller
// destructor at +0xac, then chains to app::ui::UIView::~UIView and frees the
// object.
//
// Image symbol: _ZN3app4tool16GeneralLowerViewD0Ev
//
// Lane: asm. Deleting destructor with three fixed vptr literals derived from
// 0x00646c20, a `sub r0, r0, #0xac` around the cursor destructor, and two `nop`s
// in the teardown sequence.
//
// C++ equivalent:
//   app::tool::GeneralLowerView::~GeneralLowerView()   // deleting form
//   {
//       func_002eec24(this);                     // UIView::Delete2D
//       func_002ee650(this);                     // UIView::DeleteGraphicsSystem
//       for (u32 i = 0; i < 2; i++)
//       {
//           if (m_papObjects[i] != NULL)         // +0x9c + i * 4
//           {
//               m_papObjects[i]->vfunc_1();
//               m_papObjects[i] = NULL;
//           }
//       }
//       m_cursor.~CursorController();            // +0xac
//       app::ui::UIView::~UIView();
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN3app4tool16GeneralLowerViewD0Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x00646c20
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r0, r2, #0x6c
    add r1, r2, #0x90
    str r2, [r5]
    strd r0, [r5, #0x80]
    mov r0, r5
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_2fb2a0
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x9c]
    cmp r0, #0
    beq L_2fb2c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x9c]
L_2fb2c0
    add r4, r4, #1
    cmp r4, #2
    bcc L_2fb2a0
    add r0, r5, #0xac
    bl _ZN3app4tool16CursorControllerD1Ev
    sub r0, r0, #0xac
    nop
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
}
}
