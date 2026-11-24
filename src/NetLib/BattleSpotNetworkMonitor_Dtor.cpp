// NetLib::BattleSpotNetworkMonitor::~BattleSpotNetworkMonitor: one C++ destructor
// emits the D0/D1 pair. Stores the vptr, clears the NexManager owned slot at
// +0x1c0, then destroys the gflnet2::nex::NexP2pStationManager member at +0x8.

extern "C" void* _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv();

namespace gflnet2
{
namespace nex
{
class NexP2pStationManager
{
public:
    virtual ~NexP2pStationManager();
};
} // namespace nex
} // namespace gflnet2

namespace NetLib
{
class BattleSpotNetworkMonitor
{
public:
    virtual void KeyFunctionAnchor();
    virtual ~BattleSpotNetworkMonitor();
private:
    unsigned char m_pad[4];
    gflnet2::nex::NexP2pStationManager m_station8;
};

BattleSpotNetworkMonitor::~BattleSpotNetworkMonitor()
{
    *(void**)((char*)_ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv() + 0x1c0) = 0;
}
} // namespace NetLib
