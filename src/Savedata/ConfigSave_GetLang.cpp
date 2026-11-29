// Savedata::ConfigSave::Reset @ 0x0044bb14 (retail span 0x0044bb14..0x0044bb98,
// 132 bytes).
//
// Vtable slot +0x10, the reset-to-defaults step of the config interface: it asks
// the object for its payload pointer and size (vfunc_2/vfunc_3), clears that
// payload, then rewrites the 4-byte config word at +0x4 as initialized (bit 0),
// the current text-language index (bits 4..7) and the 0x20000 region flag. It
// runs when a ConfigSave is created, before vfunc_5 copies a stored word in.
//
// Image symbol: _ZN8Savedata10ConfigSave5ResetEv
#include <nn/types.h>
#include <string.h>

#include <Savedata/ConfigSave.h>

// The config word, in the layout the two updates below give it.
enum
{
    CONFIG_FLAG_NIBBLE = 0x0000000f, // bits 0..3, the low flag nibble
    CONFIG_INITIALIZED = 0x00000001, // bit 0, the "written" flag
    CONFIG_LANGUAGE = 0x000000f0,    // bits 4..7, the text-language index
    CONFIG_REGION = 0x00020000,      // bit 17, set on every reset
    CONFIG_WORD_MASK = 0x0003ffff,   // the word is an 18-bit field
    CONFIG_FLAG_MASK = 0x0001ff00,   // flag bits above the language field
};

// Callees that are still raw stubs: System::GetLang (0x003ffbd0, the language
// byte in r0) and System::GetLanguageIndex (0x003ffd14, the language plus the
// English-variant selector), which is a different function from
// System::GetLanguageIndex(Language*) at 0x004bf434.
extern "C" u8 func_003ffbd0();
extern "C" u8 func_003ffd14(u8 nLanguage, s32 nEnglishVariant);

void Savedata::ConfigSave::Reset()
{
    // The header declares every Savedata payload as bytes, since vfunc_2 hands
    // out its address; the config word is the one place it is read and written
    // whole.
    void* pPayload = GetPayload();
    s32 payloadSize = GetPayloadSize();
    memset(pPayload, 0, payloadSize);

    u32& nWord = *(u32*)m_payload04;

    nWord = (nWord & ~CONFIG_FLAG_NIBBLE) | CONFIG_INITIALIZED;

    // The console language maps to the per-language table index stored above.
    u8 nLanguage = func_003ffbd0();
    u8 nLanguageIndex = func_003ffd14(nLanguage, 0);

    // Keep the low byte (flags and language) and the region bit, clear every
    // other flag. Retail does this as clear-flag-byte, clear-bit-16, 18-bit
    // truncate, then set the region bit, and that order is what compiles.
    nWord = (nWord & ~CONFIG_LANGUAGE) | ((nLanguageIndex << 4) & CONFIG_LANGUAGE);
    nWord &= ~CONFIG_FLAG_MASK;
    nWord = (nWord & CONFIG_WORD_MASK) | CONFIG_REGION;
}
