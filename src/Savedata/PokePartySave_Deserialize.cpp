// Savedata::PokePartySave::Deserialize @ 0x00450618 (20-byte retail span,
// 0x00450618..0x0045062c).
// The copy-in slot of the party payload as retail ships it: it reports the
// unimplemented copy through the GFL assertion instead of copying, so callers
// keep the party data they built in place.
//
// Image symbol: _ZN8Savedata13PokePartySave7DeserializeEv
//
// include/Savedata/PokePartySave.h spells the slot `vfunc_5(const void*)`
// (`PKv`, not the pinned `Ev`), so the body is written with C linkage under the
// image name.
#include <gfl2/debug/Debug.h>

extern "C" void _ZN8Savedata13PokePartySave7DeserializeEv()
{
    gfl2::debug::GFLassert(NULL, 0, 0, NULL);
}
