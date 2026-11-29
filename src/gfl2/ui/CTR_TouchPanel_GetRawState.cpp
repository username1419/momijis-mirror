// gfl2::ui::CTR_TouchPanel::GetRawState @ 0x004b4aa0 (48-byte retail span, 0x004b4aa0..0x004b4ad0).
//
// Vtable slot 0xc: copies the current touch sample into the caller's raw buffer
// as x (s16), y (s16) and a normalised validity byte, so the record is the six
// bytes vfunc_4 reports.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanel11GetRawStateEPNS0_15CTR_TouchSampleE
//
// Lane: asm. The pin spells no parameters although the body writes through r1
// (the caller's buffer); declaring the parameter in C++ renames the symbol, so
// the pin would have to change first.
//
// C++ equivalent:
//   void CTR_TouchPanel::GetRawState(void* pOut)
//   {
//       TouchEntry* pEntry = this->pEntry;         // +0x08
//       ((s16*)pOut)[0] = pEntry->x;
//       ((s16*)pOut)[1] = pEntry->y;
//       ((u8*)pOut)[4] = (pEntry->valid != 0) ? 1 : 0;
//   }
extern "C"
{
__asm void _ZN4gfl22ui14CTR_TouchPanel11GetRawStateEPNS0_15CTR_TouchSampleE()
{
    ldr r2, [r0, #8]
    ldrh r2, [r2]
    strh r2, [r1]
    ldr r2, [r0, #8]
    ldrh r2, [r2, #2]
    strh r2, [r1, #2]
    ldr r0, [r0, #8]
    ldrb r0, [r0, #4]
    cmp r0, #0
    movne r0, #1
    strb r0, [r1, #4]
    bx lr
}
}
