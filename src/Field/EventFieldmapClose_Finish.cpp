// Field::EventFieldmapClose::Finish @ 0x0039cca4 (retail span
// 0x0039cca4..0x0039ccac, 8 bytes).
// Finishes the map transition: passes the event owner's +0x24 field to the
// field item manager (func_00445298).
//
// Image symbol: _ZN5Field18EventFieldmapClose6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Arity: the owner record is read from the second register
// ([r1,#0x24]) and the slot is a tail call, while the pin spells it `Ev`;
// declaring the parameter renames the symbol to `...FinishEPv` and breaks the
// :gdef: pin.
//
// C++ equivalent:
//   void EventFieldmapClose::Finish(void* pArg)
//   {
//       FinishMapTransition(pArg->pUnk24);   // field item manager
//   }

#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapClose6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00445298
    ldr	r0, [r1, #36]
    b func_00445298
}
}
