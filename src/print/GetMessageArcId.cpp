// print::GetMessageArcId @ 0x003d1228 (0x40-byte retail span,
// 0x003d1228..0x003d1268: 0x38 bytes of code and the 2-word literal pool at
// 0x003d1260).
//
// Maps a language id to its message archive id. Id 10 ("system") stands for the
// language currently in effect, which is the static byte at 0x0066fa10; the ten
// known ids index the table at 0x005d4120 (values 0x1e..0x27). Anything else is
// an assert, and retail still performs the table read afterwards.
//
// Image symbol: _ZN5print15GetMessageArcIdEj
#include <gfl2/debug/Debug.h>
#include <print/MessageArcId.h>
#include <static_variables.h>

// 0x005d4120 (rodata, inside the func_005b9944 span), one message archive id
// per language. Needs an EXTRA_LABELS export: written as a raw address, armcc
// folds it to 0x005d4000 + 0x120 and emits an extra `add`.
extern "C" const u32 g_messageArcIds[10];

namespace print
{
u32 GetMessageArcId(u32 msgLangId)
{
    if (msgLangId == 10)
    {
        // 0x0066fa10 is exported by static_variables.h as an opaque word; only
        // its low byte is the current language (System::Language::Set).
        msgLangId = *(u8*)&var_0066fa10;
    }
    if (msgLangId >= 10)
    {
        gfl2::debug::GFLassertStop(0, 0, 0);
    }
    return g_messageArcIds[msgLangId];
}
} // namespace print
