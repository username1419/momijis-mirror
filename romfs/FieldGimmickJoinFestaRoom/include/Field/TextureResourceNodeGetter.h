#ifndef MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_TEXTURERESOURCENODEGETTER_H
#define MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_TEXTURERESOURCENODEGETTER_H

#include <nn/types.h>

// Field::TextureResourceNodeGetter (RTTI Field::TextureResourceNodeGetter).
// A two-slot empty virtual interface; the module instantiates its own copy of
// the vtable at rodata offset 0x19c. Visitor<DagNode, TextureResourceNodeGetter>
// derives from it.
namespace Field
{
class TextureResourceNodeGetter
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata.
    virtual void vptrAnchor();
    virtual ~TextureResourceNodeGetter(); // slots 0/1

private:
    u32 m_unk04; // 0x04
};
} // namespace Field

#endif // MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_FIELD_TEXTURERESOURCENODEGETTER_H
