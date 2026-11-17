#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWLIST_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWLIST_H

#include <nn/types.h>

// App::FinderStudio::Static::ViewList (Ghidra struct /App/FinderStudio/Static/ViewList), 0xc bytes, not polymorphic.
class ViewBase;

namespace App
{
namespace FinderStudio
{
namespace Static
{
class ViewList
{
public:
    void AddView(u8, ViewBase * param_2);  // 0x002cc994
    void GetView(u8);                      // 0x002cc9f4

private:
    u8 m_unk0[0x8];                        // 0x0
    u32 m_unk8;                            // 0x8
};

typedef char __size_check_ViewList[(sizeof(ViewList) == 0xc) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWLIST_H
