// NetLib::HTTP::NexHttpConnection vtable slot 0x10: store the request handle at
// +0xc.
// C++ equivalent: void NexHttpConnection::SetHandle(u32 a, void *handle) { m_handle0c = handle; }
extern "C"
{
__asm void _ZN6NetLib4HTTP17NexHttpConnection9SetHandleEjPv()
{
    str     r2, [r0, #12]
    bx      lr
}
}
