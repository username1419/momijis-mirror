// Field::EventMapJumpCore::Start @ 0x0039a888 (retail span
// 0x0039a888..0x0039a8c0, 56 bytes).
//
// Announces the zone transition: it first calls its own slot 0x1c (vfunc_7), then
// latches the two map ids of the zone being entered, the words at +0x4c and +0x50
// of the session held at +0x24 of the argument, into m_mapId18 and m_mapId1c.
//
// Image symbol: _ZN5Field16EventMapJumpCore5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol declares no parameter while the body reads r1 for
// the session, so the header's `Start(void* pArg, int a3)` cannot be the
// definition here: it mangles to ...7StartEPvi. The call to slot 0x1c is also
// made through a vtable word loaded at run time, after the this pointer is kept in
// r4 across it.
//
// C++ equivalent:
//   void Field::EventMapJumpCore::Start(void* pArg, int a3)
//   {
//       vfunc_7();                          // slot 0x1c of this object's vtable
//       m_mapId18 = pSession->dwUnk4c;      // pSession is dwUnk24 of pArg
//       m_mapId1c = pSession->dwUnk50;
//   }

#include <Field/EventMapJumpCore.h>

extern "C"
{
__asm void _ZN5Field16EventMapJumpCore5StartEPN7GameSys14AppInit_UnkownE()
{
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0]
    mov	r5, r1
    ldr	r2, [r0, #28]
    mov	r0, r4
    blx	r2
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #76]
    str	r0, [r4, #24]
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #80]
    str	r0, [r4, #28]
    pop	{r4, r5, r6, pc}
}
}
