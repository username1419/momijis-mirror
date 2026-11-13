// System::Language::Set @ 0x003d1278 (16-byte retail span, 0x003d1278..0x003d1288).
// Publishes the language code the accessors read back. The code lives in the
// static byte at 0x0066fa10, not in the Language object: Language::Initialize
// (0x003ffd9c) fills both, and every reader goes through the static (for example
// src/print/GetMessageArcId.cpp).
//
// Image symbol: _ZN6System8Language3SetEj
#include <nn/types.h>
#include <System/Language.h>
#include <static_variables.h>

namespace System
{
void Language::Set(u32 language)
{
    *(u8*)&var_0066fa10 = (u8)language;
}
} // namespace System
