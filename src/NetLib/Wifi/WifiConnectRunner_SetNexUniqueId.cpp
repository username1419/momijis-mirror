// NetLib::Wifi::WifiConnectRunner::SetNexUniqueId @ 0x003ec684 (retail span
// 0x003ec684..0x003ec68c, 8 bytes).
//
// Vtable slot 0x1c. Publishes the incoming word pair as the two u32 at +0x20 and
// +0x24; the members are 8-byte aligned, so armcc fuses the pair into one
// doubleword store.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner14SetNexUniqueIdEPvjj
//
// Lane: asm. The pinned symbol carries an empty parameter list while the body
// reads the pair from r2/r3, and `strd r2, [r0, #0x20]` is the fused store
// armcc forms for two adjacent word members, a scheduling choice rather than a
// statement; the class has no header in this tree and its stem belongs to
// batch_27.
//
// C++ equivalent:
//   void WifiConnectRunner::SetNexUniqueId(u32 unk04, u32 first, u32 second)
//   {
//       dwUnk20 = first;
//       dwUnk24 = second;
//   }
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner14SetNexUniqueIdEPvjj()
{
    strd    r2, [r0, #0x20]
    bx      lr
}
}
