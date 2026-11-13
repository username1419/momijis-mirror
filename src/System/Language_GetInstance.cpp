// System::Language::GetInstance @ 0x0035fd60 (16-byte retail span,
// 0x0035fd60..0x0035fd70; 12 bytes of code + a 1-word pool holding 0x006a3980).
// Returns the process-wide Language object that System::Language::Initialize
// publishes, or null before that first call.
//
// Image symbol: _ZN6System8Language11GetInstanceEv
//
// The pointer is the generated `int var_006a3980` of include/static_variables.h
// (the retail data-tail word at 0x006a3980), so it is read as that word and typed
// as a Language*.
#include <System/Language.h>

#include <static_variables.h>

namespace System
{
Language* Language::GetInstance()
{
    return (Language*)var_006a3980;
}
} // namespace System
