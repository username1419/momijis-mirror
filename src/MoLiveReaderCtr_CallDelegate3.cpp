// MoLiveReaderCtr::CallDelegate3 @ 0x001616cc (retail span 0x001616cc..0x001616dc,
// 16 bytes).
// Vtable slot 6: forwards the reader's callback-table entry 3 with the MoLive
// stream handle it holds at +0x4, so the demuxer's client sees the call as if
// the stream had raised it.
//
// Image symbol: _ZN15MoLiveReaderCtr13CallDelegate3Ev
//
// Lane: asm. The two loads and the tail branch are the whole body, and the only
// difference from `m_pDelegate->pfn3(m_pStream)` in C++ is the register the
// indirect branch goes through: armcc allocates r1 for it, retail uses r2 (the
// same mismatch CallDelegate0 documents). A wrong register is a byte difference
// even though the semantics are identical.
#include <MoLiveReaderCtr.h>

__asm void MoLiveReaderCtr::CallDelegate3()
{
    ldr r2, [r0, #0x8]
    ldr r0, [r0, #0x4]
    ldr r2, [r2, #0xc]
    bx r2
}
