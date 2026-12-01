// gfl2::renderingengine::scenegraph::resource::TextureResourceNode::GetNameHash
// @ 0x004b092c (8-byte retail span, 0x004b092c..0x004b0934).
//
// Slot 5 (+0x14) hands back the word at +0x74 unchanged. Nothing in the tree
// types the slot or the field, so what the word holds is unproven.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode7GetNameHashEv
//
// Lane: cpp. A single member load, which is the whole retail span. The lane pins
// the name above with a length prefix that no member definition emits, so the
// definition keeps the pinned spelling under C linkage and reads the field
// through the view struct below (the header keeps it private).
#include <nn/types.h>

namespace
{
struct TextureResourceNodeView
{
    void* m_pVtable;         // 0x00
    u8 m_unk04[0x74 - 0x04]; // 0x04..0x74, not modelled
    void* m_pNameHash74;     // 0x74
};
} // namespace

// Returns the node's name-hash word.
extern "C" void*
_ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode7GetNameHashEv(TextureResourceNodeView* pThis)
{
    return pThis->m_pNameHash74;
}
