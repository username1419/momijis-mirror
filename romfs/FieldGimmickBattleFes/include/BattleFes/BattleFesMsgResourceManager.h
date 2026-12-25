#ifndef MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMSGRESOURCEMANAGER_H
#define MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMSGRESOURCEMANAGER_H

#include <nn/types.h>

// Minimal declarations of the two imported collaborators embedded in
// BattleFesMsgResourceManager. Only their sizes and destructor symbols matter
// here; their implementations live in the static module.
namespace app
{
namespace tool
{
    class ResourceLoader
    {
    public:
        virtual ~ResourceLoader(); // D1 import at 0x338
        u8 m_unk04[0x1c];          // 0x04..0x1f
    };
} // namespace tool
} // namespace app

namespace NetAppLib
{
namespace Message
{
    class MessageUtility
    {
    public:
        virtual ~MessageUtility(); // D1 import at 0x330
        u8 m_unk04[0x58];          // 0x04..0x5b
    };
} // namespace Message
} // namespace NetAppLib

// BattleFes::BattleFesMsgResourceManager (RTTI
// BattleFes::BattleFesMsgResourceManager, 0x88 bytes). Stores the parent heap
// pointer at +0x04, embeds app::tool::ResourceLoader at +0x08 and
// NetAppLib::Message::MessageUtility at +0x28, and keeps the request state at
// +0x84.
namespace BattleFes
{
class BattleFesMsgResourceManager
{
public:
#ifndef MOMIJIS_NO_ANCHOR_BATTLEFESMSGRESOURCEMANAGER
    virtual void vptrAnchor();
#endif
    virtual ~BattleFesMsgResourceManager(); // slots 0/1

private:
    void* m_p04;                                           // 0x04
    app::tool::ResourceLoader m_resourceLoader08;          // 0x08..0x27
    NetAppLib::Message::MessageUtility m_messageUtility28; // 0x28..0x83
    u32 m_field84;                                         // 0x84
};

typedef char __size_check_BattleFesMsgResourceManager[(sizeof(BattleFesMsgResourceManager) == 0x88) ? 1 : -1];
} // namespace BattleFes

#endif // MOMIJIS_ROMFS_FIELDGIMMICKBATTLEFES_BATTLEFES_BATTLEFESMSGRESOURCEMANAGER_H
