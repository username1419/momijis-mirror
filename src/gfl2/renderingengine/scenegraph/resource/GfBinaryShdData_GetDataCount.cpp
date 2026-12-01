// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData::GetDataCount @
// 0x0033537c (8-byte retail span, 0x0033537c..0x00335384).
//
// Slot 2 (+0x08) of the primary vtable: the number of records in the shader
// table, so callers can bound the index they hand to slot 3.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData7GetDataCountEv
//
// Lane: cpp. A single member load, which is the whole retail span. The lane pins
// the name above with a length prefix that no member definition emits, so the
// definition keeps the pinned spelling under C linkage and describes `this` with
// the view struct below.
#include <nn/types.h>

namespace
{
// The container as this slot sees it.
struct GfBinaryShdDataView
{
    void* m_pVtable;     // 0x00
    void* m_pEntryTable; // 0x04
    u32 m_dwDataSize;    // 0x08
    u32 m_dwDataCount;   // 0x0c
};
} // namespace

// Returns the number of records in the shader table.
extern "C" u32
_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData7GetDataCountEv(GfBinaryShdDataView* pThis)
{
    return pThis->m_dwDataCount;
}
