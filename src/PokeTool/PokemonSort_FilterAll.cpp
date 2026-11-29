// PokeTool::PokemonSort::FilterAll @ 0x0043f74c (56-byte retail span, 0x0043f74c..0x0043f784).
// The "sort everything" entry: it sizes the table `tableId` of the
// BinLinkerAccessor at +0x109c, converts the byte size to an entry count and
// tail-calls the range sorter at slot +0x28 over the whole table.
//
// Image symbol: _ZN8PokeTool11PokemonSort8FilterAllEj
#include <PokeTool/PokemonSort.h>

extern "C"
{
    // 0x004b3838 is the BinLinkerAccessor size accessor; the image keeps it as
    // an unnamed stub rather than as the mangled GetDataSize(u8) symbol, so the
    // call goes through the stub name to bind to retail's target.
    u32 func_004b3838(void* pAccessor, u32 tableId); // gfl2::fs::BinLinkerAccessor::GetDataSize
}

void PokeTool::PokemonSort::FilterAll(u32 tableId)
{
    FilterRange(tableId, 0, func_004b3838(&sortKeys, tableId) >> 1);
}
