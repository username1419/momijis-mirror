// Savedata::PokePartySave::vfunc_4 @ 0x004505ac (100-byte retail span,
// 0x004505ac..0x00450610).
//
// Save interface slot +0x10: builds a 28-byte party through the heap-by-id
// operator new and 0x003274ac, hands it the caller's party object, reads the party
// into the payload at +0x4 with 0x004afab8, then releases it through 0x00327534
// and 0x00301810.
//
// Image symbol: _ZN8Savedata13PokePartySave7vfunc_4Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the party
// object from r1, so a C++ definition cannot keep the mangled name; retail also
// keeps `nop` padding before the release branch, which no source form emits.
//
// C++ equivalent:
//   void PokePartySave::vfunc_4(void* pParty)
//   {
//       Party* pBuilt = new (pHeap) Party();
//       if (pBuilt != NULL) pBuilt = func_003274ac(pBuilt, pParty);
//       func_00327338(pBuilt);
//       func_004afab8(pBuilt, m_payload04);
//       if (pBuilt != NULL)
//       {
//           func_00327534(pBuilt);
//           return func_00301810(pBuilt);
//       }
//   }
extern "C"
{
__asm void _ZN8Savedata13PokePartySave7vfunc_4Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003274ac
    IMPORT func_00327338
    IMPORT func_004afab8
    IMPORT func_00327534
    IMPORT func_00301810
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r4, #0
    beq L_004505d8
    mov r1, r4
    bl func_003274ac
    mov r4, r0
L_004505d8
    mov r0, r4
    bl func_00327338
    mov r0, r4
    add r1, r5, #4
    bl func_004afab8
    cmp r4, #0
    nop
    beq L_0045060c
    mov r0, r4
    bl func_00327534
    pop {r4, r5, r6, lr}
    nop
    b func_00301810
L_0045060c
    pop {r4, r5, r6, pc}
}
}
