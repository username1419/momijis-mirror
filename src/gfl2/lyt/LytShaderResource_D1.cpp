// gfl2::lyt::LytShaderResource::~LytShaderResource @ 0x00358e00 (44-byte
// retail span, 0x00358e00..0x00358e2c; the last word is the vptr literal).
// Complete-object destructor (vtable 0x00649004 slot 0): republishes the vtable
// pointer, frees the heap block this resource was loaded into (+4) and releases
// the embedded 0x30-byte resource container at +0xc through the raw stub
// func_0029ff18. Nothing else is owned, so the object's own storage is left to
// the caller.
//
// Image symbol: _ZN4gfl23lyt17LytShaderResourceD1Ev
//
// Lane: asm. The first store publishes retail's fixed vptr literal (0x0064900c,
// the pool word that ends the span); a C++ definition references
// _ZTVN4gfl23lyt17LytShaderResourceE, which lives in the raw data tail with no
// scatter region, and one `~LytShaderResource()` definition would also emit D0,
// which this span does not cover (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   LytShaderResource::~LytShaderResource()
//   {
//       GflHeapFreeMemoryBlock(pResource);
//       ReleaseLytResourceBlock(&block);   // func_0029ff18, the container base
//   }
extern "C"
{
__asm void _ZN4gfl23lyt17LytShaderResourceD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0029ff18
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    ldr r0, [r4, #4]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add r0, r4, #12
    bl func_0029ff18
    sub r0, r0, #12
    pop {r4, pc}
    DCD 0x0064900c
}
}
