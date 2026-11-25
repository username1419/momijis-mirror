// NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_3 @ 0x00480858 (retail span
// 0x00480858..0x00480ec4, 1644 bytes).
// Per-frame guest state machine: it pumps the packet engine at +0x194, switches
// on the current trade step (26-entry jump table) and advances the step through
// func_0047ed88 once the peer's packet or the local confirmation has arrived.
// The steps cover the offer, the confirm, the pokemon hand-over and the two
// error exits. Runs once per frame while the guest side of the trade is open.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest6UpdateEP24P2PTradeResponseListener
//
// Lane: asm, pinned arity. The symbol ends in `Ev` but retail keeps the packet
// argument in r5 (`mov r5, r1`) from the first instruction on and tests it in the
// step-10 and step-14 arms; declaring that parameter in C++ would spell
// `...7vfunc_3EPv` and break the `:gdef:` pin. The 26-entry jump table and the
// r5/r6 step temporaries are the same body's register allocation.
//
// C++ shape:
//   void P2PTradeSequenceGuest::vfunc_3(GuestPacket* pPacket)   // pinned as ...Ev
//   {
//       func_0047ea14(&m_engine194);
//       switch (func_0047ed44(this))
//       {
//       case 1: if (func_0047e9a4(&m_engine194, &m_1c8, 0, 0x104) != 0) SetStep(2); break;
//       case 2: if (*(u8*)((u8*)this + 0x12fe) != 0) SetStep(4); break;
//       ...
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest6UpdateEP24P2PTradeResponseListener()
{
    IMPORT _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT func_0031ff98
    IMPORT func_00323070
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_00375f44
    IMPORT func_003e3660
    IMPORT func_003e8474
    IMPORT func_003f1474
    IMPORT func_003f148c
    IMPORT func_00419970
    IMPORT func_004199bc
    IMPORT func_004547e8
    IMPORT func_004784f0
    IMPORT func_004789d4
    IMPORT func_004796f4
    IMPORT func_0047e9a4
    IMPORT func_0047ea14
    IMPORT func_0047ec30
    IMPORT func_0047ece4
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    IMPORT func_004aee4c
    IMPORT func_004c745c
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #48
    mov r5, r1
    add r0, r0, #404
    bl func_0047ea14
    mov r0, r4
    bl func_0047ed44
    cmp r0, #25
    ldrcc pc, [pc, r0, lsl #2]
    b |L00480e64|
    DCD 0x00480e64
    DCD 0x004808e8
    DCD 0x00480924
    DCD 0x00480e64
    DCD 0x0048094c
    DCD 0x00480a2c
    DCD 0x00480e64
    DCD 0x00480e64
    DCD 0x00480a70
    DCD 0x00480a98
    DCD 0x00480e64
    DCD 0x00480b88
    DCD 0x00480e64
    DCD 0x00480e64
    DCD 0x00480bc4
    DCD 0x00480bec
    DCD 0x00480c28
    DCD 0x00480c50
    DCD 0x00480c70
    DCD 0x00480ca8
    DCD 0x00480ccc
    DCD 0x00480d0c
    DCD 0x00480db8
    DCD 0x00480df4
    DCD 0x00480e30
    add r1, r4, #4096
    mov r3, #0
    mov r2, #260
    add r1, r1, #456
    add r0, r4, #404
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L00480e64|
    mov r1, #2
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r0, [pc, #1404]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L00480e64|
    mov r1, #4
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    nop
    bl func_003e3660
    cmp r0, #2
    nop
    bne |L004809e4|
    mov r6, #2816
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    nop
    nop
    bl func_003e8474
    cmp r0, #0
    movne r6, #768
    add r2, r4, #4096
    mov r3, #1
    add r2, r2, #716
    mov r1, r6
    add r0, r4, #12
    bl func_004796f4
    cmp r0, #0
    nop
    beq |L00480e64|
    mov r1, #0
    add r0, r4, #12
    bl func_004c745c
    cmp r0, #0
    nop
    beq |L004809e4|
    cmp r0, #1
    beq |L00480a08|
    ldr r1, [pc, #1252]
    mov r0, #0
    strb r0, [r1, r4]
    mov r1, #5
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
|L004809e4|
    ldr r1, [pc, #1216]
    mov r0, #1
    strb r0, [r1, r4]
    mov r1, #5
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
|L00480a08|
    ldr r1, [pc, #1180]
    mov r0, #2
    strb r0, [r1, r4]
    mov r1, #5
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r0, [pc, #1144]
    mov r3, #2
    mov r2, #4
    mov r1, sp
    ldrb r0, [r0, r4]
    str r0, [sp]
    add r0, r4, #404
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L00480e64|
    mov r1, #8
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r0, [pc, #1080]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L00480e64|
    mov r1, #9
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    cmp r5, #0
    beq |L00480e54|
    add r0, r4, #4096
    ldrb r1, [r0, #733]
    cmp r1, #0
    beq |L00480b08|
    ldrb r2, [r0, #735]
    cmp r2, #0
    beq |L00480b20|
    cmp r2, #2
    beq |L00480b38|
    cmp r1, #2
    beq |L00480b50|
    ldrb r0, [r0, #734]
    cmp r0, #0
    beq |L00480b68|
    ldr r0, [r5]
    add r1, r4, #4096
    add r1, r1, #716
    ldr r2, [r0, #16]
    mov r0, r5
    blx r2
    mov r1, #10
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
|L00480b08|
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #24]
    mov r0, r5
    blx r2
    b |L00480e54|
|L00480b20|
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #24]
    mov r0, r5
    blx r2
    b |L00480e54|
|L00480b38|
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #20]
    mov r0, r5
    blx r2
    b |L00480e54|
|L00480b50|
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #20]
    mov r0, r5
    blx r2
    b |L00480e54|
|L00480b68|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L00480b20|
    mov r3, #5
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L00480e64|
    mov r1, #14
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r0, [pc, #744]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L00480e64|
    mov r1, #15
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r1, [pc, #708]
    mov r0, #1
    cmp r5, #0
    strb r0, [r1, r4]
    beq |L00480c10|
    ldr r0, [r5]
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
|L00480c10|
    mov r1, #16
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r0, [pc, #652]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq |L00480e64|
    mov r1, #17
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    mov r0, #1
    bl func_004547e8
    mov r1, #18
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    mov r1, #1
    add r0, r4, #312
    bl func_004784f0
    cmp r0, #0
    nop
    beq |L00480e64|
    mov r0, #0
    bl func_004547e8
    mov r1, #19
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    mov r1, #90
    add r0, r4, #412
    bl func_004199bc
    mov r1, #20
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    mov r1, #90
    add r0, r4, #412
    bl func_00419970
    cmp r0, #0
    nop
    beq |L00480e64|
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f1474
    mov r1, #21
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r1, [r4, #8]
    add r0, sp, #32
    bl func_0031ff98
    add r1, r4, #4096
    add r1, r1, #456
    add r0, sp, #32
    bl _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    add r0, r4, #4096
    add r0, r0, #716
    mov r6, r0
    bl func_004aee4c
    nop
    nop
    bl func_00375f44
    cmp r0, #0
    movne r0, r6
    blne func_00323070
    add r0, r4, #376
    add ip, sp, #12
    ldm r0, {r0, r1, r2, r3}
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #32
    ldr r0, [r4, #400]
    str r1, [sp, #8]
    mov r1, #392
    stm sp, {r0, r6}
    ldrsb r2, [r1, r4]
    ldr r0, [r4, #8]
    ldr r3, [r4, #396]
    mov r1, #3
    bl func_004789d4
    mov r0, r4
    nop
    bl func_0047ec30
    mov r1, #22
    mov r0, r4
    bl func_0047ed88
    add r0, sp, #32
    nop
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    nop
    nop
    b |L00480e64|
    mov r0, r4
    bl func_0047ece4
    cmp r0, #0
    nop
    beq |L00480e64|
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f148c
    mov r1, #23
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    ldr r1, [pc, #196]
    mov r0, #1
    cmp r5, #0
    strb r0, [r1, r4]
    beq |L00480e18|
    ldr r0, [r5]
    ldr r1, [r0, #36]
    mov r0, r5
    blx r1
|L00480e18|
    mov r1, #25
    mov r0, r4
    bl func_0047ed88
    nop
    nop
    b |L00480e64|
    mov r3, #8
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L00480e64|
|L00480e54|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L00480e64|
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #64]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #68]
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x000012f9
    DCD 0x000012dd
    DCD 0x000012fa
    DCD 0x000012fc
    DCD 0x000012ea
    DCD 0x000012ef
    DCD 0x000012eb
}
}
