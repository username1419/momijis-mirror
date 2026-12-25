#ifndef MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_FIELDGIMMICKJOINFESTAROOM_H
#define MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_FIELDGIMMICKJOINFESTAROOM_H

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <Field/FieldGimmick.h>
#include <Field/TextureResourceNodeGetter.h>
#include <app/util/Heap.h>

// Field::FieldGimmickJoinFestaRoom (RTTI Field::FieldGimmickJoinFestaRoom).
// Derives from Field::FieldGimmick and owns the JoinFesta / KisekaeData module
// handles, four subsystem objects, an embedded app::util::Heap at +0x28, the
// PokeCapAccesser at +0x50, three capture resource nodes/material slots, and
// the embedded TextureResourceNodeGetter at +0x6c.
struct FieldGimmickJoinFestaRoomContext;
struct FieldGimmickJoinFestaRoomSubsystem18;
struct FieldGimmickJoinFestaRoomVirtualObject
{
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
};

namespace poke_3d
{
namespace model
{
    struct BaseModelMaterial;
}
} // namespace poke_3d

namespace Field
{
class FieldGimmickJoinFestaRoom : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    // Keeps the deleting destructor a small call to D1 (as retail, which has
    // D0 at 0x180 calling D1 at 0xb50 before operator delete).
    virtual ~FieldGimmickJoinFestaRoom() __attribute__((noinline)); // slots 0/1
    virtual void Initialize();                                      // slot 2
    virtual void Update();                                          // slot 3
    virtual bool IsInitialized();                                   // slot 4
    virtual void Release();                                         // slot 5
    virtual bool IsReady();                                         // slot 6
    virtual void vfunc_7();                                         // slot 7
    virtual void vfunc_9();                                         // slot 9
    virtual void vfunc_10();                                        // slot 10
    virtual void vfunc_12();                                        // slot 12
    virtual bool vfunc_13();                                        // slot 13
    virtual bool vfunc_14();                                        // slot 14

private:
    FieldGimmickJoinFestaRoomContext* m_p04;          // 0x04
    void* m_p08;                                      // 0x08
    gfl2::heap::CtrHeapBase* m_pHeap;                 // 0x0c
    FieldGimmickJoinFestaRoomVirtualObject* m_p10;    // 0x10
    FieldGimmickJoinFestaRoomVirtualObject* m_p14;    // 0x14
    FieldGimmickJoinFestaRoomSubsystem18* m_p18;      // 0x18
    FieldGimmickJoinFestaRoomVirtualObject* m_p1c;    // 0x1c
    void* m_p20;                                      // 0x20 JoinFesta module
    void* m_p24;                                      // 0x24 KisekaeData module
    app::util::Heap m_heap;                           // 0x28..0x4b
    FieldGimmickJoinFestaRoomVirtualObject* m_p4c;    // 0x4c
    FieldGimmickJoinFestaRoomVirtualObject* m_p50;    // 0x50 PokeCapAccesser
    FieldGimmickJoinFestaRoomVirtualObject* m_p54[3]; // 0x54..0x5f resource nodes
    char* m_p60[3];                                   // 0x60..0x6b capture pixel buffers
    TextureResourceNodeGetter m_getter;               // 0x6c..0x73
    poke_3d::model::BaseModelMaterial* m_p74[3];      // 0x74..0x7f material records
    u8 m_state80;                                     // 0x80
    u8 m_state81;                                     // 0x81
    u8 m_pad82[2];                                    // 0x82..0x83
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_FIELDGIMMICKJOINFESTAROOM_H
