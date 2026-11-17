#ifndef MOMIJIS_GFL2_UTIL_DRAWUTILTEXT_H
#define MOMIJIS_GFL2_UTIL_DRAWUTILTEXT_H

#include <nn/types.h>

// gfl2::util::DrawUtilText (Ghidra struct /gfl2/util/DrawUtilText), 0x18 bytes, not polymorphic.
namespace gfl2
{
namespace util
{
class DrawUtilText
{
public:
    void Terminate(void);  // 0x00363984

private:
    void * m_unk0;         // 0x0
    int * m_unk4;          // 0x4
    u8 m_unk8[0xc];        // 0x8
    s32 * m_unk14;         // 0x14
};

typedef char __size_check_DrawUtilText[(sizeof(DrawUtilText) == 0x18) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UTIL_DRAWUTILTEXT_H
