// Sound::System::SetMasterVolumeInternal @ 0x003bb708 (40-byte retail span,
// 0x003bb708..0x003bb730, followed by the `mov r0,r0` return padding at
// 0x003bb730): maps the volume to a sound id and starts it in the level manager
// at Sound::System +0x14. Retail leaves that manager pointer in r0 and its
// callers discard the value.
//
// Image symbol: _ZN5Sound6System23SetMasterVolumeInternalEPvj
//
// Lane: semantic. Retail returns through the interworking nop `mov r0,r0` that
// ARMCC emits only for a tail-called function; a separate translation unit has to
// emit a real branch there.
//
// Known port defect, left in place because the readability pass does not change
// behaviour: the second call below (func_003bb734) is not in retail. Retail
// reloads the manager into r0 at 0x003bb728 and returns; a faithful version is
// four bytes longer than this span and needs the padding word the image splits
// off as FUN_003bb730.
#include <Sound/Sound.h>
#include <Sound/System.h>

namespace
{
// Sound::System's instance: only the member these entry points touch. The class
// itself is not declared (include/Sound/System.h keeps the namespace for its
// statics), so the object is viewed through this struct.
struct SystemView
{
    u8 m_unk00[0x14];
    void* pLevelManager; // 0x14 Sound::SELevelManager
};
} // namespace

extern "C" u32 _ZN5Sound14SELevelManager9StartSlotEi(void* pLevelManager, s32 soundId); // level-slot start
extern "C" u32 func_003bb734(void* pLevelManager);              // advance to the next level slot

namespace Sound
{
namespace System
{
    u32 SetMasterVolumeInternal(void* pSystem, u32 volume)
    {
        SystemView* pSystemView = (SystemView*)pSystem;
        _ZN5Sound14SELevelManager9StartSlotEi(pSystemView->pLevelManager, (s32)FindSoundId(volume));
        return func_003bb734(pSystemView->pLevelManager);
    }
} // namespace System
} // namespace Sound
