#ifndef MOMIJIS_APP_TOOL_APPTOOLBASEGRPFONT_H
#define MOMIJIS_APP_TOOL_APPTOOLBASEGRPFONT_H

#include <nn/types.h>

// app::tool::AppToolBaseGrpFont (RTTI index 1108, typeinfo 0x00624f40), 0x3c bytes.
// vtables: 0x00646d60
class AppUtilFileControlState;
class Heap;
class LytMultiResID;
class LytSys;
class Picture;

namespace app
{
namespace tool
{
class AppToolBaseGrpFont
{
public:
    // No virtual destructor: slot 0 is the only virtual, Terminate.
    virtual void Terminate();                    // +0x00 0x002fdbc0 _ZN3app4tool18AppToolBaseGrpFont9TerminateEv
    bool Initialize(Heap * heap, u8, u8);        // 0x002fd840
    void ReplacePaneTexture(u8, Picture * param_2, u8, u8); // 0x002fd960
    void IsReady(void);                          // 0x002fdb2c

private:
    // vptr at +0x0
    AppUtilFileControlState * appUtilFileControlState;    // 0x4
    Heap * heap;    // 0x8
    LytSys * layoutSystem;    // 0xc
    u8 layoutMultiResID[0x2c];    // LytMultiResID
};

typedef char __size_check_AppToolBaseGrpFont[(sizeof(AppToolBaseGrpFont) == 0x3c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_APPTOOLBASEGRPFONT_H
