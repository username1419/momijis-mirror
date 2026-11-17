#ifndef MOMIJIS_POKETOOL_EXTENDDATA_H
#define MOMIJIS_POKETOOL_EXTENDDATA_H

// PokeTool::ExtendData (typeinfo 0x00627a58, vtable 0x0064ce74). No base
// class: only the destructor pair (the payload block at +0x8 is freed by a
// GflHeapFreeMemoryBlock).
//   +0x00 ~ExtendData complete  0x0043e474
//   +0x04 ~ExtendData deleting  0x0043e3e4
namespace PokeTool
{
    class ExtendData
    {
    public:
        virtual ~ExtendData();     // +0x00 complete, +0x04 deleting
    };
}

#endif // MOMIJIS_POKETOOL_EXTENDDATA_H
