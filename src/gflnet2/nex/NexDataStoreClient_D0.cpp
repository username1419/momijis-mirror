// gflnet2::nex::NexDataStoreClient deleting destructor: same body, then the
// nn::nex base's operator delete (0x0017b9ec).
//
// Retail span 0x0040ee1c..0x0040ee40 (36 bytes, incl. the literal-pool word).
extern "C"
{
__asm void _ZN7gflnet23nex18NexDataStoreClientD0Ev()
{
    IMPORT func_0040e8c0
    IMPORT func_0017b9ec
    ldr r1, =0x0064bd10
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0040e8c0
    mov r0, r4
    pop {r4, lr}
    b func_0017b9ec
}
}
