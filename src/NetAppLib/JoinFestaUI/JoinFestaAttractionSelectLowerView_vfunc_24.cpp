// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_24 @ 0x0046c430
// (48-byte retail span, 0x0046c430..0x0046c460; code only, no pool word).
// Vtable slot +0x60: commits the attraction record looked up from the caller's key. It
// asks the manager helper for the entry, and when the lookup succeeds and the record
// pointer at +0xec is set, it stores the entry at record+0xc and marks the record as
// committed (+0x10 = 1). Otherwise the frame returns untouched.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19CallBack_CursorMoveEPvPKvjj
//
// Embedded asm: the pin spells the slot with no parameters (`...8vfunc_24Ev`) while the
// body forwards the caller's first stacked argument (loaded from [sp,#8] after
// `push {r4, lr}`, i.e. the fifth argument word) to the lookup helper in r1. Declaring
// that parameter in C++ would rename the symbol and break the scatter pin.
//
// C++ shape: pEntry = FindAttraction(aKey); if (pEntry && pRecord) { pRecord->pData = pEntry;
// pRecord->bCommitted = true; }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19CallBack_CursorMoveEPvPKvjj()
{
    IMPORT func_0046c5a8
    push {r4, lr}
    mov r4, r0
    ldr r1, [sp, #8]
    bl func_0046c5a8
    cmp r0, #0
    ldrne r1, [r4, #0xec]
    cmpne r1, #0
    beq |L46c45c|
    mov r2, #1
    str r0, [r1, #0xc]
    strb r2, [r1, #0x10]
|L46c45c|
    pop {r4, pc}
}
}
