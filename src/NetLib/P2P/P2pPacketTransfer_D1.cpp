// NetLib::P2P::P2pPacketTransfer::~P2pPacketTransfer @ 0x003e7c84 (212-byte
// retail span, 0x003e7c84..0x003e7d58; the last word is the 0x0064b400 vptr).
// Complete-object destructor, vtable slot 0x00: restores the class vptr, releases
// the transfer rings through func_003e7a40, finalizes and releases the NetGame at
// +0x04 through func_0041a430 and the NetGame vtable, then clears the two 24-byte
// ring descriptor blocks at +0x7f4 and +0x80c, freeing each one's buffer array
// and object.
//
// Image symbol: _ZN6NetLib3P2P17P2pPacketTransferD1Ev
//
// Lane: asm. A destructor stores the fixed vptr literal 0x0064b400, which C++ can
// only spell as `_ZTV<Class> + 8`; the vtable lives in the raw data tail and a
// C++ destructor definition would also emit the D0 variant and the class vtable
// (notes/asm_to_cpp.md). The two blocks are deliberately identical - retail
// clears and frees both in the same order rather than in a loop.
//
// C++ equivalent:
//   ~P2pPacketTransfer()
//   {
//       m_vptr = (void*)0x0064b400;
//       func_003e7a40(this);                            // release the rings
//       if (m_pNetGame04)
//       {
//           NetGame::Finalize(m_pNetGame04);
//           if (m_pNetGame04) { m_pNetGame04->vfunc_1(); m_pNetGame04 = NULL; }
//       }
//       for each of the two ring blocks at +0x7f4 and +0x80c:
//       {
//           if (block->pBuffer8) { delete[] block->pBuffer8; block->pBuffer8 = NULL; }
//           if (block->pObject0) { delete block->pObject0; block->pObject0 = NULL; }
//           block->pUnk4 = block->pUnk12 = block->pUnk16 = block->pUnk20 = NULL;
//       }
//   }
#include <NetLib/P2P/P2pPacketTransfer.h>

extern "C"
{
__asm void _ZN6NetLib3P2P17P2pPacketTransferD1Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_003e7a40
    IMPORT func_0041a430
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #192]
    str r0, [r4]
    mov r0, r4
    bl func_003e7a40
    ldr r0, [r4, #4]
    mov r5, #0
    cmp r0, #0
    beq L_003e7ccc
    bl func_0041a430
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003e7ccc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_003e7ccc
    add r4, r4, #2048
    add r4, r4, #12
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003e7ce8
    bl _ZdaPv
    str r5, [r4, #8]
L_003e7ce8
    ldr r0, [r4]
    cmp r0, #0
    beq L_003e7cfc
    bl _ZdlPv
    str r5, [r4]
L_003e7cfc
    str r5, [r4, #4]
    str r5, [r4, #12]
    str r5, [r4, #16]
    str r5, [r4, #20]
    sub r4, r4, #24
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003e7d24
    bl _ZdaPv
    str r5, [r4, #8]
L_003e7d24
    ldr r0, [r4]
    cmp r0, #0
    beq L_003e7d38
    bl _ZdlPv
    str r5, [r4]
L_003e7d38
    str r5, [r4, #4]
    str r5, [r4, #12]
    sub r0, r4, #1024
    str r5, [r4, #16]
    sub r0, r0, #1012
    str r5, [r4, #20]
    pop {r4, r5, r6, pc}
    DCD 0x0064b400
}
}
