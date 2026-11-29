// app::tool::InfoWindowBookType::SetButtonSelectSe @ 0x00301194 (124-byte retail span,
// 0x00301194..0x00301210; the two pool words are the tables 0x005bc888 and
// 0x0066f12c).
//
// Window slot +0x68: stores the argument in the byte at +0x9d and applies four
// entries of the selected table to the list object at +0x10. A zero argument
// selects 0x005bc888, any other value selects 0x0066f12c; the two table loops are
// separate copies of the same body.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType17SetButtonSelectSeEh
//
// Lane: asm. The pinned symbol takes no parameters while the body stores r1 into
// +0x9d; a C++ declaration would rename the pin (repin-needed). The two table
// addresses are also emitted as a literal pool after the body.
//
// C++ equivalent:
//   void app::tool::InfoWindowBookType::SetButtonSelectSe(u8 value)
//   {
//       m_bUnk9d = value;                        // +0x9d
//       if (m_pList10 == NULL)                   // +0x10
//           return;
//       u32* pTable = value != 0 ? s_tableOn : s_tableOff;   // 0x0066f12c / 0x005bc888
//       for (u32 i = 0; i < 4; i++)
//           func_002f3288(m_pList10, i, pTable[i]);
//   }

extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType17SetButtonSelectSeEh()
{
    IMPORT func_002f3288
    push {r4, r5, r6, lr}
    mov r4, r0
    strb r1, [r0, #157]
    mov r0, r4
    ldr r0, [r0, #16]
    movs r5, r0
    beq L_003011e4
    ldrb r0, [r4, #157]
    mov r4, #0
    cmp r0, #0
    ldrne r6, [pc, #68]
    ldreq r6, [pc, #68]
    beq L_003011e8
L_003011c8
    mov r1, r4
    ldr r2, [r6, r4, lsl #2]
    mov r0, r5
    bl func_002f3288
    add r4, r4, #1
    cmp r4, #4
    bcc L_003011c8
L_003011e4
    pop {r4, r5, r6, pc}
L_003011e8
    ldr r2, [r6]
    mov r1, r4
    mov r0, r5
    bl func_002f3288
    add r4, r4, #1
    cmp r4, #4
    bcc L_003011e8
    pop {r4, r5, r6, pc}
    DCD 0x005bc888
    DCD 0x0066f12c
}
}
