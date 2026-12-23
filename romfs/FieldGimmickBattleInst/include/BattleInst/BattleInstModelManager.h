#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODELMANAGER_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODELMANAGER_H

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>

#include <BattleInst/BattleInstModel.h>

// BattleInst::BattleInstModelManager (RTTI BattleInst::BattleInstModelManager,
// 0x2c bytes). Two parallel three-entry arrays at +0x08 (models) and +0x14
// (heaps) plus the iteration count at +0x28; the destructor deletes each live
// model through its virtual deleting destructor and releases its heap.
namespace BattleInst
{
class BattleInstModelManager
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~BattleInstModelManager();   // slots 0/1

private:
    u32 m_field04;                            // 0x04
    BattleInstModel* m_models[3];             // 0x08..0x13
    gfl2::heap::CtrHeapBase* m_heaps[3];      // 0x14..0x1f
    u32 m_field20;                            // 0x20
    u32 m_field24;                            // 0x24
    u32 m_count28;                            // 0x28
};
} // namespace BattleInst

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEINST_BATTLEINST_BATTLEINSTMODELMANAGER_H
