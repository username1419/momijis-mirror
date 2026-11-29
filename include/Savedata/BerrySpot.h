#ifndef MOMIJIS_SAVEDATA_BERRYSPOT_H
#define MOMIJIS_SAVEDATA_BERRYSPOT_H

#include <nn/types.h>

// Savedata::BerrySpot (typeinfo 0x00627b24, vtable 0x0064d4a4), the berry
// block: 64 four-byte plot records at +0x4, which Reset marks grown and fills
// with three values below 100.
//   +0x00 ~BerrySpot complete  0x0045afa4  empty
//   +0x04 ~BerrySpot deleting  0x0045afa0
//   +0x08 GetData              0x0045af98  returns this + 4
//   +0x0c GetDataSize              0x0045ae88  returns 0x100
//   +0x10 Reset                0x0045af24  reset all plots
namespace Savedata
{
class BerrySpot
{
public:
    enum
    {
        kPlotCount = 0x40,
        kPayloadSize = 0x100
    };

    // Field view of the bytes GetData publishes as an opaque payload. No
    // reader in the tree names a plot, so only the byte Reset stores the
    // constant 1 into is named; the other three carry their offset and the
    // order in which Reset writes them.
    struct Plot
    {
        u8 bGrown; // +0x04 set to 1 by Reset
        u8 bUnk5;  // +0x05 a value below 100, written second
        u8 bUnk6;  // +0x06 a value below 100, written first
        u8 bUnk7;  // +0x07 a value below 100, written third
    };

    virtual ~BerrySpot();    // +0x00 complete, +0x04 deleting
    virtual void* GetData(); // +0x08
    virtual s32 GetDataSize();   // +0x0c
    virtual void Reset();    // +0x10

    union
    {
        u8 m_payload04[kPayloadSize]; // +0x04 the block GetData returns
        Plot m_aPlots[kPlotCount];    // the same bytes, field view
    };
};

typedef char __size_check_BerrySpotPlot[(sizeof(BerrySpot::Plot) == 4) ? 1 : -1];
typedef char
    __size_check_BerrySpotPlots[(sizeof(BerrySpot::Plot) * BerrySpot::kPlotCount == BerrySpot::kPayloadSize) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_BERRYSPOT_H
