// Savedata::BattleInstSave::vfunc_4 @ 0x00450a10 (retail span
// 0x00450a10..0x00450a78, 104 bytes; the word at 0x00450a74 is 0xffff).
// Primary vtable slot +0x10: resets the battle-institution payload. It asks the
// slot +0x0c override for the payload size, clears that many bytes from +0x4,
// stores -1 in the leading counter at +0x1c and fills the five 50-entry tables at
// +0x28/+0x8c/+0xf0 (u16, -1) and +0x158/+0x18a (u8, 0).
//
// Image symbol: _ZN8Savedata14BattleInstSave7vfunc_4Ev
//
// Lane: asm. Four spellings (payload view struct with do-while and with for, raw
// offsets off `this`, named fill locals) all reproduce the body up to the loop
// variables: retail keeps the zero fill in r3 and the u16 table base in r2
// (`mov r3,r0` / `add r2,r4,r0,lsl #1`), while armcc allocates the same two
// temporaries the other way round (`mov r2,r0` / `add r3,r4,r0,lsl #1`) at +0x20
// on, so the sections differ from the word at +0x20 on although the sizes match
// (104/104).
//
// C++ equivalent:
//   void BattleInstSave::vfunc_4()
//   {
//       s32 size = vfunc_3();            // +0x0c, returns 0x1fc
//       memset(m_payload04, 0, size);
//       *(s32*)((u8*)this + 0x1c) = -1;
//       for (u32 i = 0; i < 50; i++) {
//           *(u16*)((u8*)this + 0x28 + i * 2) = 0xffff;
//           *(u16*)((u8*)this + 0x8c + i * 2) = 0xffff;
//           *(u16*)((u8*)this + 0xf0 + i * 2) = 0xffff;
//           *(u8*)((u8*)this + 0x158 + i) = 0;
//           *(u8*)((u8*)this + 0x18a + i) = 0;
//       }
//   }
extern "C"
{
__asm void _ZN8Savedata14BattleInstSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    mov r1, r0
    add r0, r4, #4
    bl __aeabi_memclr4
    mvn r0, #0
    ldr r1, [pc, #52]
    str r0, [r4, #28]
    mov r0, #0
    mov r3, r0
L_00450a48
    add r2, r4, r0, lsl #1
    add ip, r4, r0
    strh r1, [r2, #40]
    strh r1, [r2, #140]
    strh r1, [r2, #240]
    add r0, r0, #1
    strb r3, [ip, #344]
    cmp r0, #50
    strb r3, [ip, #394]
    bcc L_00450a48
    pop {r4, pc}
    DCD 0x0000ffff
}
}
