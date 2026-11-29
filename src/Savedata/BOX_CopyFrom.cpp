// Savedata::BOX::CopyFrom @ 0x004571e0 (retail span 0x004571e0..0x004571f0,
// 16 bytes).
// Vtable slot +0x14: copies a caller-supplied 0x5e6-byte payload over the box
// table at +0x4. The complete destructor at +0x00 is the key function, so the
// slot is not.
//
// Image symbol: _ZN8Savedata3BOX7CopyFromEv
//
// The pin takes no argument, but retail copies from r1, so the body is defined
// with C linkage and retail's argument list instead of the header's
// `vfunc_5(void* pSrc)` member declaration, which would mangle ...vfunc_5EPv.
//
// C++ equivalent:
//   void BOX::CopyFrom(void* pSrc)
//   {
//       memcpy(m_payload04, pSrc, kPayloadSize);
//   }

#include <string.h>

#include <Savedata/BOX.h>

extern "C" void _ZN8Savedata3BOX7CopyFromEv(void* pThis, void* pSrc)
{
    Savedata::BOX* pBox = (Savedata::BOX*)pThis;

    memcpy(pBox->m_payload04, pSrc, Savedata::BOX::kPayloadSize);
}
