// gfl2::lyt::LytShaderResource::~LytShaderResource (deleting) @ 0x00358dd0
// (48-byte retail span, 0x00358dd0..0x00358e00). Republishes the vtable word,
// frees the resource block at +0x04 through gfl2::heap::GflHeapFreeMemoryBlock,
// tears the embedded LytResourceBlock down through func_0029ff18, then deletes
// the object with the global operator delete.
//
// Image symbol: _ZN4gfl23lyt17LytShaderResourceD0Ev
//
// Lane: asm. Deleting destructor: C++ emits the D1/D0 group and a relocatable
// vptr store, while retail stores the fixed word 0x0064900c from a literal at
// the end of the span, then tail-branches to `_ZdlPv` after stepping the pointer
// back by the container offset.
//
// C++ equivalent:
//   LytShaderResource::~LytShaderResource()
//   {
//       GflHeapFreeMemoryBlock(pResource); // +0x04
//       func_0029ff18(&block);             // +0x0c, returns the block address
//       delete this;                       // retail re-derives this from it
//   }
extern "C"
{
__asm void _ZN4gfl23lyt17LytShaderResourceD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0029ff18
    IMPORT _ZdlPv
    ldr r1, [pc, #36]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add r0, r4, #12
    bl func_0029ff18
    pop {r4, lr}
    sub r0, r0, #12
    b _ZdlPv
    DCD 0x0064900c
}
}
