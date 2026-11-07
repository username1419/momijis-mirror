#ifndef MOMIJIS_GAMEMANAGER_H
#define MOMIJIS_GAMEMANAGER_H

namespace gfl2
{
namespace ui
{
class DeviceManager;
}
}

namespace GameSys
{
class GameManager
{
public:
    gfl2::ui::DeviceManager* GetUiDeviceManager(); // 0x00104a40
};
} // namespace GameSys

#endif // MOMIJIS_GAMEMANAGER_H
