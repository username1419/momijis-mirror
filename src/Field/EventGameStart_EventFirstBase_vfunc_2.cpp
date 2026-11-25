// Field::EventGameStart::EventFirstBase::vfunc_2 @ 0x00396198 (24-byte retail
// span, 0x00396198..0x003961b0).
// vtable slot 0x8: reports whether the object the event argument (+0x14) points
// at has a zero at +0x10, which the opening events read as "no script is running
// yet".
//
// Image symbol: _ZN5Field14EventGameStart14EventFirstBase7IsReadyEPv
//
// Lane: asm. The pin spells `Ev` while retail reads the event argument from r1
// (the header declares vfunc_2(void*), which would mangle differently); a
// C-linkage definition with (this, pArg) does reach retail's two loads, but the
// result select comes out in the other order: retail is `movne r0,#0` then
// `moveq r0,#1`, armcc emits `moveq r0,#1` then `movne r0,#0` for every spelling
// tried (bool `== 0`, `!= 0 ? false : true`, s32 `!= 0 ? 0 : 1`, pointer
// `== NULL`), so the DIFF sits at +0xc only. Re-pinning the slot with its real
// parameter list is the proper fix.
#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart14EventFirstBase7IsReadyEPv()
{
    ldr	r0, [r1, #20]
    ldr	r0, [r0, #16]
    cmp	r0, #0
    movne	r0, #0
    moveq	r0, #1
    bx	lr
}
}
