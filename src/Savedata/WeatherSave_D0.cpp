// Savedata::WeatherSave::~WeatherSave @ 0x0044e228 (retail span
// 0x0044e228..0x0044e22c, 4 bytes).
//
// Deleting destructor (vtable slot 0x04). The weather records are a plain
// 0x120-byte payload with no destructor of their own, so the slot is operator
// delete alone.
//
// Image symbol: _ZN8Savedata11WeatherSaveD0Ev
//
// Lane: asm. Deleting destructor: retail's 4 bytes are the single `b _ZdlPv`
// tail branch, with no frame and no vptr restore.
//
// C++ equivalent:
//   Savedata::WeatherSave::~WeatherSave()
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN8Savedata11WeatherSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
