// ExtSavedata::RegulationExtSaveData::IsDone @ 0x0015c930 (16-byte retail span,
// 0x0015c930..0x0015c940).
// The save listener reports completion as the negation of its update step: the
// update is asked to run and the listener is done when it reports "no work
// left".
//
// Image symbol: _ZN11ExtSavedata21RegulationExtSaveData6IsDoneEv
#include <ExtSavedata/RegulationExtSaveData.h>

// The update step has no C++ spelling in the tree: the image carries it as the
// unnamed func_0015c940 (720 bytes, one scatter region of its own), so the call
// is declared with retail's register shape - the listener object in r0, the
// result in r0.
extern "C" bool func_0015c940(void* pListener); // ExtSavedata::RegulationExtSaveData::Update

namespace ExtSavedata
{
    bool RegulationExtSaveData::IsDone()
    {
        return !func_0015c940(this);
    }
}
