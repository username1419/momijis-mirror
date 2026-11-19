// gflnet2::nex::NexP2pStationManager: one C++ destructor emits the D0/D1 pair;
// the body only republishes the vptr.
namespace gflnet2
{
namespace nex
{
class NexP2pStationManager
{
public:
    virtual ~NexP2pStationManager();
};
}
}

gflnet2::nex::NexP2pStationManager::~NexP2pStationManager()
{
    *(void**)this = (void*)0x0064bdf0;
}
