#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDGIMMICKBATTLEFES_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDGIMMICKBATTLEFES_H

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <Field/FieldGimmick.h>
#include <app/util/Heap.h>

namespace BattleFes
{
class BattleFesModelManager;
class BattleFesMsgResourceManager;
} // namespace BattleFes

// Field::FieldGimmickBattleFes (RTTI Field::FieldGimmickBattleFes, 0x48 bytes).
// Derives from Field::FieldGimmick and owns the KisekaeData/JoinFesta module
// handles, the BattleFes managers and an embedded app::util::Heap at +0x20.
// Slots 2..6 and 15 drive the load/unload state machines and the movie color
// update; slots 7, 9, 10, 12, 13 and 14 are the empty/false base defaults.
namespace Field
{
struct FieldGimmickBattleFesContext;

class FieldGimmickBattleFes : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmickBattleFes();         // slots 0/1
    virtual void Initialize();                // slot 2
    virtual bool UpdateLoad();                // slot 3
    virtual bool IsLoaded();                  // slot 4
    virtual void Release();                   // slot 5
    virtual bool Unload();                    // slot 6
    virtual void vfunc_7();                   // slot 7
    virtual void vfunc_9();                   // slot 9
    virtual void vfunc_10();                  // slot 10
    virtual void vfunc_12();                  // slot 12
    virtual bool vfunc_13();                  // slot 13
    virtual bool vfunc_14();                  // slot 14
    virtual void UpdateMovieColor(bool bArg); // slot 15

private:
    FieldGimmickBattleFesContext* m_p04;           // 0x04
    u32 m_field08;                                 // 0x08
    gfl2::heap::CtrHeapBase* m_pHeap0c;            // 0x0c
    BattleFes::BattleFesModelManager* m_p10;       // 0x10
    BattleFes::BattleFesMsgResourceManager* m_p14; // 0x14
    void* m_pModule18;                             // 0x18
    void* m_pModule1c;                             // 0x1c
    app::util::Heap m_heap;                        // 0x20..0x43
    u8 m_state44;                                  // 0x44
    u8 m_substate45;                               // 0x45
    u8 m_state46;                                  // 0x46
    u8 m_pad47;                                    // 0x47
};

typedef char __size_check_FieldGimmickBattleFes[(sizeof(FieldGimmickBattleFes) == 0x48) ? 1 : -1];
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_FIELD_FIELDGIMMICKBATTLEFES_H
