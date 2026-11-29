// Field::FieldScript::ScriptBoxEvenListener vtable slot 0x0 @ 0x00390a1c
// (144-byte retail span, 0x00390a1c..0x00390aac; the compiled section fills it).
// App::Event::BoxEventListener override for script boxes: a placed box (kind 6 at
// +0x08) stores the three caller arguments as work values 0x800c, 0x800d and
// 0x800e, a picked-up one (kind 0) stores 0x8010 from its first argument, and any
// other kind leaves the work alone. The values go through
// FieldScript::Work::SetTempWorkValue from the work pointer the object at +0x04
// carries at +0x90.
//
// Image symbol: _ZN5Field11FieldScript21ScriptBoxEvenListener7OnBoxEventEv
//
// The pin spells the argument list `Ev`, but retail reads the three box-event
// arguments from r1/r2/r3, so the definition carries the pinned name with C
// linkage and declares them. Re-pinning the slot (build_tools/replace_stub.py
// plus gen_stubs.py, notes/asm_to_cpp.md) is the proper fix; the body is plain
// C++. Which work value belongs to which kind comes from retail's literal pool
// (0x800c/0x800d/0x800e on the placed path, 0x8010 on the picked-up one), not
// from the kind numbers.
#include <Field/FieldScript.h>

namespace
{
// Field::FieldScript::ScriptBoxEvenListener, only the state this slot reads.
struct ScriptBoxEvenListenerView
{
    u32 m_vptr;     // 0x00
    void* m_pUnk04; // 0x04 object the field-script work pointer hangs off
    u8 m_bKind08;   // 0x08 box-event kind: 0 = picked up, 6 = placed
};

// The object func_004b9054 returns; only its +0x90 work pointer is read.
struct WorkOwnerView
{
    u8 m_unk00[0x90]; // 0x00
    void* m_pWork;    // 0x90 FieldScript work block
};
} // namespace

// FieldScript::Work::SetTempWorkValue, and the accessor whose result carries the
// work pointer at +0x90 (neither has a name in the image).
extern "C" void func_00390fac(void* pWork, u32 index, u32 value);
extern "C" void* func_004b9054(void* pOwner);

// Publishes the work value the box event maps to.
extern "C" void _ZN5Field11FieldScript21ScriptBoxEvenListener7OnBoxEventEv(void* pThis, u32 arg1, u32 arg2, u32 arg3)
{
    ScriptBoxEvenListenerView* pListener = (ScriptBoxEvenListenerView*)pThis;
    void* pWork = ((WorkOwnerView*)func_004b9054(pListener->m_pUnk04))->m_pWork;
    u8 kind = pListener->m_bKind08;

    if (kind == 0)
    {
        func_00390fac(pWork, 0x8010, arg1);
        return;
    }
    if (kind != 6)
    {
        return;
    }

    func_00390fac(pWork, 0x800c, arg1);
    func_00390fac(pWork, 0x800d, arg2);
    func_00390fac(pWork, 0x800e, arg3);
}
