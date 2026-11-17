// app::tool::GeneralLowerView::~GeneralLowerView @ 0x002fb2f0 (retail span
// 0x002fb2f0..0x002fb36c, 124 bytes, plus the 4-byte vptr literal 0x00646c20 at
// 0x002fb368).
//
// Complete-object destructor of the lower tool view: installs the view vtable
// and the two secondary-base vtable words at +0x80 and +0x84, releases the 2D
// and graphics-system resources, drops the two owned objects at +0x9c and +0xa0
// through vtable slot 0x04, destroys the embedded app::tool::CursorController at
// +0xac, then tail-branches into app::ui::UIView's destructor.
//
// Image symbol: _ZN3app4tool16GeneralLowerViewD1Ev
//
// Lane: asm. A destructor that stores three vtable addresses by literal
// (0x00646c20 and the +0x6c/+0x90 sub-vtable words it derives from it); those
// are retail's raw vtable in the data tail, and the body ends in a tail branch
// into the base destructor instead of returning.
//
// C++ equivalent:
//   app::tool::GeneralLowerView::~GeneralLowerView()
//   {
//       Delete2D(this);                          // func_002eec24
//       DeleteGraphicsSystem(this);              // func_002ee650
//       for (u32 i = 0; i < 2; i++)              // +0x9c, +0xa0 inside m_unk98
//       {
//           UNK_TYPE* pObject = dwUnk9c[i];
//           if (pObject == NULL)
//               continue;
//           pObject->vfunc_1();                  // vtable slot 0x04
//           dwUnk9c[i] = NULL;
//       }
//       m_cursor.~CursorController();            // +0xac
//       // then app::ui::UIView::~UIView
//   }
extern "C"
{
__asm void _ZN3app4tool16GeneralLowerViewD1Ev()
{
    IMPORT func_002eec24        // Delete2D
    IMPORT func_002ee650        // DeleteGraphicsSystem
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    ldr r1, =0x00646c20
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r3, r5, #0x80
    add r0, r1, #0x6c
    add r2, r1, #0x90
    str r1, [r5]
    stm r3, {r0, r2}
    mov r0, r5
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_2fb328
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x9c]
    cmp r0, #0
    beq L_2fb348
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x9c]
L_2fb348
    add r4, r4, #1
    cmp r4, #2
    bcc L_2fb328
    add r0, r5, #0xac
    bl _ZN3app4tool16CursorControllerD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0xac
    b _ZN3app2ui6UIViewD1Ev
}
}
