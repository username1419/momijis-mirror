// System::Language::GetInstance @ 0x0035fd60 (16-byte retail span,
// 0x0035fd60..0x0035fd70; 12 bytes of code + a 1-word pool holding 0x006a3980).
// Returns the process-wide Language object that System::Language::Initialize
// publishes, or null before that first call.
//
// Image symbol: _ZN6System8Language11GetInstanceEv
//
// The pointer is the data-tail word at 0x006a3980, typed as a Language* by
// include/static_variables.h.
#include <System/Language.h>

#include <static_variables.h>

namespace System
{
Language* Language::GetInstance()
{
    return var_006a3980;
}
} // namespace System
