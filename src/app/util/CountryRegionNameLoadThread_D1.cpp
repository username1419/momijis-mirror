// app::util::CountryRegionNameLoadThread::~CountryRegionNameLoadThread @ 0x00315c5c
// (retail span 0x00315c5c..0x00315c60, 4 bytes).
// Complete-object destructor of the loader that reads the country/region name
// tables off the romfs. It releases nothing and has no base to destroy, so the
// body is only a return.
//
// Image symbol: _ZN3app4util27CountryRegionNameLoadThreadD1Ev
//
// Lane: the class is polymorphic (vfunc_2 at 0x00315ac4 and the deleting
// destructor at 0x00315c58 are pinned separately), and one C++ destructor
// definition emits the D0/D1/D2 group while only the D0 and D1 slots have scatter
// regions (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN3app4util27CountryRegionNameLoadThreadD1Ev()
{
    bx lr
}
}
