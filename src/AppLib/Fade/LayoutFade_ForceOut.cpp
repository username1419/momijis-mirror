// AppLib::Fade::LayoutFade::ForceOut @ 0x003d4c78 (52-byte retail span,
// 0x003d4c78..0x003d4cac).
// vtable slot 0x14: restarts the fade by dispatching to slot 0xc with mode 1, the
// caller's speed word in both colour arguments and two zero stack arguments.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade7ForceOutEv
//
// The pin spells `Ev` while retail reads the speed from r1, and
// include/AppLib/Fade/LayoutFade.h declares slot 0xc with three parameters while
// retail passes five, so the dispatch below goes through a TU-local view of the
// vtable head that declares the real five. Re-pinning the slot and widening the
// header declaration (build_tools/replace_stub.py + gen_stubs.py,
// notes/asm_to_cpp.md) is the proper fix.
#include <AppLib/Fade/LayoutFade.h>

// The four slots in front of 0xc. None of them is defined in this TU, so the
// class has no key function and emits no vtable; the class sits at file scope
// because armcc rejects an undefined virtual declared in an unnamed namespace.
class LayoutFadeSlotView
{
public:
    virtual void vfunc_0();                                                  // 0x00
    virtual void vfunc_1();                                                  // 0x04
    virtual void vfunc_2(u32 a2);                                            // 0x08
    virtual void vfunc_3(s32 mode, u32 speed, u32 arg4, u32 arg5, u32 arg6); // 0x0c
};

extern "C" void _ZN6AppLib4Fade10LayoutFade7ForceOutEv(void* pThis, s32 speed)
{
    LayoutFadeSlotView* pFade = (LayoutFadeSlotView*)pThis;

    pFade->vfunc_3(1, speed, speed, 0, 0);
}
