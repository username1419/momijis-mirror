#ifndef MOMIJIS_SYSTEM_NETWORK_H
#define MOMIJIS_SYSTEM_NETWORK_H

#include <nn/types.h>

// System::Network (Ghidra struct /System/Network), 0x8 bytes: the two network
// singletons owned by the application object. Everything else InitializeManagers
// creates is a singleton and is not stored here.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
} // namespace gfl2

namespace NetLib
{
namespace Error
{
class NijiNetworkErrorDialog;
}
} // namespace NetLib

namespace NetAppLib
{
namespace JoinFesta
{
class JoinFestaInformationMessage;
}
} // namespace NetAppLib

namespace System
{
class Network
{
public:
    Network(gfl2::heap::CtrHeapBase* pHeap);                          // 0x003e47f0
    void InitializeManagers(gfl2::heap::CtrHeapBase* pHeap);          // 0x003e3f58

private:
    NetLib::Error::NijiNetworkErrorDialog* pNetworkErrorDialog;                            // 0x0
    NetAppLib::JoinFesta::JoinFestaInformationMessage* pJoinFestaInformationMessage;       // 0x4
};

typedef char __size_check_Network[(sizeof(Network) == 0x8) ? 1 : -1];
} // namespace System

#endif // MOMIJIS_SYSTEM_NETWORK_H
