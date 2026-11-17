// gflnet2::nex::NexDataStoreClient::~NexDataStoreClient @ 0x0040ee40 (retail span
// 0x0040ee40..0x0040ee64, 36 bytes, the trailing word is the vtable pointer
// 0x0064bd10 = vtable + 8).
//
// Complete-object destructor: repoints the vptr and releases the data-store session
// through func_0040e8c0, leaving `this` in r0.
//
// Image symbol: _ZN7gflnet23nex18NexDataStoreClientD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064bd10 with no relocatable
// _ZTV reference, and the session release is a plain call on `this`.
//
// C++: NexDataStoreClient::~NexDataStoreClient() { ReleaseSession(); }
extern "C"
{
__asm void _ZN7gflnet23nex18NexDataStoreClientD1Ev()
{
    IMPORT func_0040e8c0
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064bd10
    str r0, [r4]
    mov r0, r4
    bl func_0040e8c0
    mov r0, r4
    pop {r4, pc}
}
}
