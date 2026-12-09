// NetLib::Error::PresentNijiNetworkError @ 0x003fc288 (16-byte retail span,
// 0x003fc288..0x003fc298; 12 bytes of code plus the one-word literal pool at
// 0x003fc294).
// Runs once per application frame from Main::CommonApplication::Update while no
// render-target command list is active. It reads the static GameManager's
// System::Network and tail-branches into the shared presenter body at
// 0x003f0de0, which walks the network-error dialog's queued entries, ticks the
// dialog status and shows one error, then dequeues it. The entry only exists to
// fetch pNetwork for the body.
//
// Image symbol: _ZN6NetLib5Error23PresentNijiNetworkErrorEv (a name the image
// does not carry; the subsystem and behaviour come from the body at 0x003f0de0).
//
// 0x003f0de0 is still a raw stub (func_003f0de0): it is the presenter body,
// crossed by `b 0x003f0de0` here, and records its own code_bin_functions.csv
// row split out of the `~NijiNetworkError` AREA. notes/init_calltrees.md tracks
// the split.
#include <GameSys/GameManager.h>
#include <System/Network.h>
#include <static_variables.h>

// Niji network-error dialog presenter body, still a raw stub at 0x003f0de0.
extern "C" void func_003f0de0(System::Network* pNetwork);

namespace NetLib
{
namespace Error
{
    void PresentNijiNetworkError()
    {
        func_003f0de0(var_006a5518.pNetwork);
    }
} // namespace Error
} // namespace NetLib
