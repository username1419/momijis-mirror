// NetLib::Pgl::PGLConnector::vfunc_3 @ 0x003eb5ac (retail span
// 0x003eb5ac..0x003eb624, 120 bytes).
// Primary vtable slot +0x0c: stores the two vptrs of the class's vtable groups,
// unregisters the SystemEventListener subobject at +4 and, when the flag at
// +0xb50 is set, tears down the session at +0xb5c (two teardown calls and one
// heap free) and clears the flag. The object itself is returned.
//
// Image symbol: _ZN6NetLib3Pgl12PGLConnectorD1Ev
//
// Lane: asm. The two vptr stores are fixed literals taken from one pool word
// (0x0064b480) and land as a single `strd`, which C++ cannot write: it stores
// `_ZTV<Class> + 8` from a relocatable symbol. func_0035fd50 and func_003f803c
// are the two unported teardown helpers.
//
// C++ equivalent:
//   PGLConnector* PGLConnector::vfunc_3()
//   {
//       m_vptr = (void*)0x0064b480;
//       m_vptr04 = (void*)0x0064b4a0;
//       SystemEventManager::RemoveSystemEventListener(
//           SingletonAccessor<System::SystemEventManager>::GetInstance(), &m_listener04);
//       if (m_bB50) {
//           if (m_pB5c) {
//               func_003eb8c4(m_pB5c, this);
//               func_003eb908(m_pB5c);
//               if (m_pB5c) { GflHeapFreeMemoryBlock(m_pB5c); m_pB5c = NULL; }
//           }
//           m_bB50 = 0;
//       }
//       return this;
//   }
extern "C"
{
__asm void _ZN6NetLib3Pgl12PGLConnectorD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    IMPORT func_003f803c
    IMPORT func_003eb8c4
    IMPORT func_003eb908
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #100]
    add     r1, r0, #0x20
    strd    r0, [r4]
    bl      _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    add     r1, r4, #4
    bl      func_003f803c
    ldrb    r0, [r4, #0xb50]
    cmp     r0, #0
    beq     L_done
    ldr     r0, [r4, #0xb5c]
    add     r5, r4, #2048
    add     r5, r5, #860
    cmp     r0, #0
    mov     r6, #0
    beq     L_clearflag
    mov     r1, r4
    bl      func_003eb8c4
    ldr     r0, [r5]
    bl      func_003eb908
    ldr     r0, [r4, #0xb5c]
    cmp     r0, #0
    beq     L_clearflag
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str     r6, [r5]
L_clearflag
    strb    r6, [r4, #0xb50]
L_done
    mov     r0, r4
    pop     {r4, r5, r6, pc}
    DCD 0x0064b480
}
}
