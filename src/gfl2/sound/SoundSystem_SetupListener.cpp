// gfl2::sound::SoundSystem::SetupListener @ 0x003650fc (112-byte retail span,
// 0x003650fc..0x0036516b: 104 bytes of code plus two pool words): installs the
// default listener frame (position at the origin, up = +Y, direction = +Z) and
// then links the listener record at +0x714 into the object's list at +0x680.
//
// Image symbol: _ZN4gfl25sound11SoundSystem13SetupListenerEv
//
// The three vectors are filled element-wise on purpose: an initialiser list
// makes armcc materialise them in .constdata, which has no scatter region.
//
// The list and the two node offsets are casts because SoundSystem.h does not
// declare the nw::ut link-list subobjects.
#include <nn/types.h>
#include <gfl2/sound/SoundSystem.h>
#include <nw/ut/internal/LinkListImpl.h>

namespace gfl2
{
namespace sound
{

    void SoundSystem::SetupListener()
    {
        f32 pos[3];
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;

        f32 up[3];
        up[0] = 0.0f;
        up[1] = 1.0f;
        up[2] = 0.0f;

        f32 dir[3];
        dir[0] = 0.0f;
        dir[1] = 0.0f;
        dir[2] = 1.0f;

        SetListener(pos, up, dir);

        nw::ut::internal::LinkListImpl* pList = (nw::ut::internal::LinkListImpl*)((u8*)this + 0x680); // list head
        nw::ut::LinkListNode* pPrev = (nw::ut::LinkListNode*)((u8*)this + 0x684);                     // sentinel node
        nw::ut::LinkListNode* pNode = (nw::ut::LinkListNode*)((u8*)this + 0x714);                     // this listener
        pList->insert(pPrev, pNode);
    }

} // namespace sound
} // namespace gfl2
