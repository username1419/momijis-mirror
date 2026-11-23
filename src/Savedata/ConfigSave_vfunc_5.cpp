// Savedata::ConfigSave::vfunc_5 @ 0x0044bba0 (retail span 0x0044bba0..0x0044bbac,
// 12 bytes).
// Vtable slot +0x14, the copy-in side of the configuration block: it installs the
// caller's 4-byte config word at +0x4, whose bits 4..7 hold the language id and
// whose upper bits hold the region flags. The reset slot +0x10 rebuilds that word
// from the system language, and the constructor at 0x0044bbac inlines the same
// rebuild.
//
// Image symbol: _ZN8Savedata10ConfigSave7vfunc_5Ev
//
// The pin has an empty parameter list while retail loads the source word from r1,
// and include/Savedata/ConfigSave.h spells the slot `vfunc_5(const void*)`, which
// would mangle ...7vfunc_5EPKv. The image does not carry the name
// (build_tools/symbol_search.py finds no RTTI/CRO reference), but replace_stub.py
// repins raw stubs only and the port records are not to be edited by hand, so the
// body is defined with C linkage under the pinned name and retail's argument list,
// the shape src/Savedata/BOX_vfunc_5.cpp uses.
#include <string.h>

#include <Savedata/ConfigSave.h>

// pThis is Savedata::ConfigSave, retail's r0.
extern "C" void _ZN8Savedata10ConfigSave7vfunc_5Ev(Savedata::ConfigSave* pThis, const void* pSrc)
{
    // Four bytes, so armcc inlines the copy as the single ldr/str pair retail has
    // instead of calling the memcpy helper.
    memcpy(pThis->m_payload04, pSrc, Savedata::ConfigSave::kPayloadSize);
}
