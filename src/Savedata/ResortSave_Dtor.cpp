// Savedata::ResortSave::~ResortSave @ 0x0044ded4 (52-byte retail span,
// 0x0044ded4..0x0044df08), with its deleting half at 0x0044de9c (56-byte retail
// span, 0x0044de9c..0x0044ded4). Restores the class vtable and the embedded
// GameSys::DeviceDate's vtable at +0x5738, then frees the block in the deleting
// form. The payload at +0x04 and the stamp at +0x5730 need no teardown, and
// SaveData::~SaveData runs the complete form from its sub-save chain.
//
// Image symbol: _ZN8Savedata10ResortSaveD1Ev
// Image symbol: _ZN8Savedata10ResortSaveD0Ev
//
// Lane: semantic. Retail inlines the embedded DeviceDate destructor: its vptr
// store carries a post-indexed writeback to DeviceDate's own gfl2::system::Date
// member at +0x5740 (`str r1, [r0], #8`), the `mov r0, r0` interworking pad
// sits where the Date teardown would be, and the restore is the matching
// `sub r0, r0, #0x4000` / `sub r0, r0, #0x1740` - the same body retail keeps at
// 0x004008b0 (src/GameSys/DeviceDate_D1.cpp). No source form reaches it: armcc
// elides a trivial member destroy and emits a `bl` for a declared one, and the
// writeback/pad pair is not source-expressible (notes/asm_to_cpp.md, "What
// blocks the rest"). The port calls 0x004008b0 instead.
//
// The class vptr store is spelled as retail's literal because the implicit one
// references _ZTV<ResortSave>, whose bytes are raw data in the image with no
// scatter region (notes/vptr_store_generation.md).
#include <Savedata/ResortSave.h>

// Tears down a resort save: restores the class vtable and the embedded clock
// object's vtable, then frees the block in the deleting form.
Savedata::ResortSave::~ResortSave()
{
    *(void**)this = (void*)0x0064d03c;
}
