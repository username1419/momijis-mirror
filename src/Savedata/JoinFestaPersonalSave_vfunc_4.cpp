// Savedata::JoinFestaPersonalSave::vfunc_4 @ 0x004569b0 (16-byte retail span,
// 0x004569b0..0x004569c0).
// Clears the 0x6408-byte Festival Plaza player payload. The slot runs when a save
// block is reset before the player list is filled from the cartridge.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSave7vfunc_4Ev
//
// include/Savedata/JoinFestaPersonalSave.h spells the slot `vfunc_4(void*)`,
// which mangles as `Pv` rather than the pinned `Ev`, so the class is restated
// here under its image name.
#include <string.h>

#include <nn/types.h>

namespace Savedata
{
class JoinFestaPersonalSave
{
public:
    virtual ~JoinFestaPersonalSave();
    virtual void* vfunc_2();
    virtual s32 vfunc_3();
    virtual void vfunc_4();

private:
    u32 m_unk04;            // 0x04
    u8 m_payload08[0x6408]; // 0x08
};

void JoinFestaPersonalSave::vfunc_4()
{
    memset(m_payload08, 0, sizeof(m_payload08));
}
} // namespace Savedata
