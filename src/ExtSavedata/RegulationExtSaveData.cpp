// Interface stubs of ExtSavedata::RegulationExtSaveData (slots 0..6). Plain C++
// matches the retail bytes: the six 4-byte slots are empty bodies, slot 6
// returns true. The same stubs are shared with FinderStudioExtSaveData.
#include <ExtSavedata/RegulationExtSaveData.h>

namespace ExtSavedata
{
    void RegulationExtSaveData::NoOp0() {}
    void RegulationExtSaveData::NoOp1() {}
    void RegulationExtSaveData::NoOp2() {}
    void RegulationExtSaveData::NoOp3() {}
    void RegulationExtSaveData::NoOp4() {}
    void RegulationExtSaveData::NoOp5() {}

    bool RegulationExtSaveData::ReturnTrue()
    {
        return true;
    }
}
