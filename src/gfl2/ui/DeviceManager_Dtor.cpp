// gfl2::ui::DeviceManager: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x006489c0) and releases the devices.
namespace gfl2 { namespace ui { class DeviceManager
{
public:
    virtual ~DeviceManager();
    void ReleaseDevices();
}; } }

gfl2::ui::DeviceManager::~DeviceManager()
{
    *(void**)this = (void*)0x006489c0;
    ReleaseDevices();
}
