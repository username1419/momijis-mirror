#ifndef MOMIJIS_FINDERSTUDIOEXTSAVEDATA_H
#define MOMIJIS_FINDERSTUDIOEXTSAVEDATA_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }
}

namespace ExtSavedata
{
    // Extra-save-data listener for the Finder Studio data (typeinfo 0x00621764,
    // vtable 0x0063da1c). Slots 0..6 are the same stubs as
    // ExtSavedata::RegulationExtSaveData (0x003f8208..0x003f821c).
    class FinderStudioExtSaveData
    {
    public:
        FinderStudioExtSaveData(gfl2::heap::CtrHeapBase* pHeap);
        // Class key function; must not be defined in C++ (see .cpp files).
        virtual ~FinderStudioExtSaveData();
        virtual void NoOp0();
        virtual void NoOp1();
        virtual void NoOp2();
        virtual void NoOp3();
        virtual void NoOp4();
        virtual void NoOp5();
        virtual bool ReturnTrue();   // slot 6
        virtual bool ReturnTrue2();  // slot 7
    };
}

#endif // MOMIJIS_FINDERSTUDIOEXTSAVEDATA_H
