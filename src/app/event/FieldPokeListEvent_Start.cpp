// app::event::FieldPokeListEvent::Start @ 0x0031a50c (retail span
// 0x0031a50c..0x0031a510, 4 bytes).
//
// Slot (vtable slot 0x0c) of the field PokeList event: it does nothing, and
// retail's whole body is the `bx lr` return.
//
// Image symbol: _ZN3app5event18FieldPokeListEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header in this tree (include/app/event carries the
// other field events only), so there is no declaration to add and no base chain to
// check the slot against; a class declared locally to this TU would invent both.
//
// C++ equivalent:
//   void app::event::FieldPokeListEvent::Start() {}
extern "C"
{
__asm void _ZN3app5event18FieldPokeListEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    bx lr
}
}
