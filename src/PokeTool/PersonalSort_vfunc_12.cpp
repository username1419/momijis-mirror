// PokeTool::PersonalSort slot +0x30 (IOriginalData slot 0): returns
// (u16)(nIndex + 1) - the 1-based form number.
//
// Retail span 0x00440dec (12 bytes).
extern "C"
{
__asm void _ZN8PokeTool12PersonalSort9GetMonsNoEj()
{
    add r0, r1, #1
    uxth r0, r0
    bx lr
}
}
