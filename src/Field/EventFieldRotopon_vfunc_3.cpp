// Field::EventFieldRotopon::vfunc_3 @ 0x0039c190 (12-byte retail span,
// 0x0039c190..0x0039c19c).
// vtable slot 0xc: hands the actor object at +0x18 to func_0010f1ec with the
// wait state 10. Two argument loads and a tail branch are the whole body.
//
// Image symbol: _ZN5Field17EventFieldRotopon7vfunc_3Ev
//
// The pin spells `Ev` and the slot really takes no argument, so the arity is
// right; the definition uses C linkage only so the body can reach +0x18 through
// a TU-local view, because include/Field/EventFieldRotopon.h keeps the layout
// private. Declaring the virtual in C++ instead would need that member, which is
// a header edit outside this lane.
#include <Field/EventFieldRotopon.h>

namespace
{
// Field::EventFieldRotopon up to the actor pointer this slot forwards; the
// members belong to the base GameSys::GameEvent and are private there.
struct EventFieldRotoponView
{
    u32 m_vptr;       // 0x00
    u8 m_unk04[0x14]; // 0x04
    void* m_pActor18; // 0x18
};
} // namespace

// Sets the actor's wait state; unnamed stub at 0x0010f1ec, which retail reaches
// with a tail branch.
extern "C" void func_0010f1ec(void* pActor, s32 waitState);

extern "C" void _ZN5Field17EventFieldRotopon7vfunc_3Ev(void* pThis)
{
    EventFieldRotoponView* pEvent = (EventFieldRotoponView*)pThis;

    func_0010f1ec(pEvent->m_pActor18, 10);
}
