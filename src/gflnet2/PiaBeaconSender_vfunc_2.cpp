// gflnet2::wireless::PiaBeaconSender::vfunc_2 @ 0x0041f2cc (16-byte retail
// span, 0x0041f2cc..0x0041f2dc)
// Forwards the beacon payload to the PIA sender instance published at
// 0x006905a0; the arguments are passed straight through, so the slot only
// exists to reach that instance.
//
// Image symbol: _ZN7gflnet28wireless15PiaBeaconSender7vfunc_2EPvj
// (pin record respelled: was _ZN7gflnet28wireless15PiaBeaconSender7vfunc_2Ev)
//
// The pin spells the slot with no parameters while retail forwards r1/r2 to the
// callee untouched, so the definition below carries them and is respelled
// (see .batches/batch_44.repin).
#include <gflnet2/wireless/PiaBeaconSender.h>

// Sends the payload through the PIA instance: it refuses a NULL payload and a
// size of 0xc9 or more, then calls slot 0x3c of the instance's interface with
// 0xb8. Identity not recovered.
extern "C" bool func_00408b04(void* pInstance, void* pData, u32 size);

namespace gflnet2
{
namespace wireless
{
bool PiaBeaconSender::vfunc_2(void* pData, u32 size)
{
    // The instance slot is in .bss past the image end, so it stays a literal.
    void* pPiaInstance = *(void**)0x006905a0;
    return func_00408b04(pPiaInstance, pData, size);
}
} // namespace wireless
} // namespace gflnet2
