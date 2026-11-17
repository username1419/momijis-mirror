// Savedata::TurtleSalmonSave::vfunc_4 @ 0x00453f5c (12-byte retail span,
// 0x00453f5c..0x00453f68).
// Clears the 0x200-byte Turtle/Salmon fishing-record payload. The slot runs when
// a save block is reset before the record is filled from the cartridge.
//
// Image symbol: _ZN8Savedata16TurtleSalmonSave7vfunc_4Ev
//
// include/Savedata/TurtleSalmonSave.h spells the slot `vfunc_4(void*)`, which
// mangles as `Pv` rather than the pinned `Ev`, so the class is restated here
// under its image name with the payload layout the header keeps private.
#include <string.h>

#include <nn/types.h>

namespace Savedata
{
class TurtleSalmonSave
{
public:
    virtual ~TurtleSalmonSave();
    virtual void* vfunc_2();
    virtual s32 vfunc_3();
    virtual void vfunc_4();

private:
    u8 m_payload04[0x200]; // 0x04
};

void TurtleSalmonSave::vfunc_4()
{
    memset(m_payload04, 0, sizeof(m_payload04));
}
} // namespace Savedata
