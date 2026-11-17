#ifndef MOMIJIS_APP_TOOL_APPCOMMONGRPICONDATA_H
#define MOMIJIS_APP_TOOL_APPCOMMONGRPICONDATA_H

#include <nn/types.h>

#include <app/tool/AppToolBaseGrpFont.h>

// app::tool::AppCommonGrpIconData (RTTI index 1115, typeinfo 0x00624f80), 0x3c bytes.
// Base chain: app::tool::AppToolBaseGrpFont
// vtables: 0x00646eac
class Heap;
class Picture;

namespace app
{
namespace tool
{
class AppCommonGrpIconData: public AppToolBaseGrpFont
{
public:
    // +0x00 is the inherited AppToolBaseGrpFont::Terminate (0x002fdbc0).
    bool Initialize(Heap * heap, u8);            // 0x002fd800
    void ReplacePaneTextureByNewIcon(Picture * param_1); // 0x00304284
    void ReplacePaneTextureByLangIcon(u8, Picture * param_2); // 0x003042c8
    void ReplacePaneTextureByPokerusIcon(Picture * param_1); // 0x00304324
    void ReplacePaneTextureByPokeSickIcon(u8, Picture * param_2); // 0x00304340
    void ReplacePaneTextureByWazaTypeIcon(u8, Picture * param_2); // 0x0030439c
    void ReplacePaneTextureByPokeParamIcon(u8, Picture * param_2); // 0x003043f8
    void ReplacePaneTextureByPokeHinshiIcon(Picture * param_1); // 0x00304454
    void ReplacePaneTextureByPokeDokudokuIcon(Picture * param_1); // 0x00304470

    // No own data members: the whole 0x3c layout belongs to the base.
};

typedef char __size_check_AppCommonGrpIconData[(sizeof(AppCommonGrpIconData) == 0x3c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_APPCOMMONGRPICONDATA_H
