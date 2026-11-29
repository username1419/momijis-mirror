// NetLib::HTTP::NexHttpConnection::SetOutFlag @ 0x001cf198 (20-byte retail span,
// 0x001cf198..0x001cf1ac).
//
// Inherited nn::nex::JobDataStoreGetObject<> virtual, not a NexHttpConnection override: it
// stores 1 through the first stack argument and returns 0.
//
// Image symbol: _ZN6NetLib4HTTP17NexHttpConnection10SetOutFlagEPvS2_S2_Ph
//
// Lane: asm. The body loads its argument from the stack (the first word past the register
// arguments) while the pin spells no parameters, so the mangled name understates the
// signature; the byte store also shows the parameter is a byte pointer. Repinning comes first.
//
// C++ equivalent:
//   u32 NetLib::HTTP::NexHttpConnection::SetOutFlag(bool* pOut)
//   {
//       *pOut = true;
//       return 0;
//   }
extern "C"
{
__asm void _ZN6NetLib4HTTP17NexHttpConnection10SetOutFlagEPvS2_S2_Ph()
{
    ldr     r0, [sp]
    mov     r1, #1
    strb    r1, [r0]
    mov     r0, #0
    bx      lr
}
}
