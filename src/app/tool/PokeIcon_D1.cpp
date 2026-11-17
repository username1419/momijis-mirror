// app::tool::PokeIcon::~PokeIcon @ 0x0030ce18 (80-byte retail span,
// 0x0030ce18..0x0030ce68).
//
// Complete-object destructor. It republishes the vptr, closes the Pokemon icon
// archive through util::FileAccessor::FileCloseSync(0x3e) while the open flag at
// +0x10 is set, then releases the object at +0x04 through its vtable slot 1.
// The archive close runs before the member release, which is retail's order.
//
// Image symbol: _ZN3app4tool8PokeIconD1Ev
//
// Lane: asm. C++ stores the vptr as _ZTV<PokeIcon> + 8, while retail stores the
// fixed literal 0x00646f7c, and one destructor definition emits the D0/D1 pair
// from a single body while retail pins D1 alone at this address.
//
// C++ equivalent:
//   PokeIcon::~PokeIcon()
//   {
//       if (m_bOpen10)                         // +0x10 archive-open flag
//       {
//           FileAccessor::FileCloseSync(0x3e); // func_0030e328
//           m_bOpen10 = false;
//       }
//       if (m_pUnk04 != NULL)                  // +0x04, released through vtable slot 1
//           m_pUnk04->vfunc_1();
//   }

extern "C"
{
__asm void _ZN3app4tool8PokeIconD1Ev()
{
    IMPORT func_0030e328
    push {r4, lr}
    ldrb r1, [r0, #16]
    mov r4, r0
    ldr r0, [pc, #56]
    cmp r1, #0
    str r0, [r4]
    beq L_0030ce44
    mov r0, #62
    bl func_0030e328
    mov r0, #0
    strb r0, [r4, #16]
L_0030ce44
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0030ce5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0030ce5c
    mov r0, r4
    pop {r4, pc}
    DCD 0x00646f7c
}
}
