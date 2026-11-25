// NetEvent::GTS::GTSEvent::vfunc_0 @ 0x004cddf8 (192-byte retail span,
// 0x004cddf8..0x004cdeb8).
// Begin packet step of the GTS event, entered through the secondary subobject at
// +0x20: it rebases the incoming pointer to the primary object, records the three
// arguments at bytes +0x34..+0x36 and state 2 at +0x8, then forwards the transfer
// either to 0x0044ab80 or, for the 0xff selector, to 0x003270e0 plus the op at
// +0x48 of the object at +0x38. Byte +0x44 of that object is the published flag.
//
// Image symbol: _ZThn32_N8NetEvent3GTS8GTSEvent7vfunc_8Eiii
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1..r3,
// and the entry is the +0x20 secondary subobject (it subtracts 0x20 from r0
// itself), so the C++ definition would need both the three arguments in the
// symbol and a this-adjusting entry. The arguments are the selector byte and the
// two packet words, so the symbol would become vfunc_0(u8, u8, u8), spelling
// unconfirmed.
//
// C++ equivalent:
//   void GTSEvent::vfunc_0(u8 selector, u8 param2, u8 param3)
//   {
//       // `this` here is the primary object: the entry was reached at +0x20.
//       bUnk34 = selector;
//       dwUnk8 = 2;
//       if (selector == 0xfe)
//       {
//           return;
//       }
//       bUnk35 = param2;
//       bUnk36 = param3;
//       if (pUnk38 == NULL)
//       {
//           return;
//       }
//       pUnk38->dwUnk3c = param2;   // stored as one pair with +0x40
//       pUnk38->dwUnk40 = param3;
//       GameManager* pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
//       if (bUnk35 != 0xff)
//       {
//           func_0044ab80(pGameManager->pUnk24 + 0x4184, &pUnk38->dwUnk48, bUnk35, bUnk36);
//           pUnk38->bUnk44 = 1;
//       }
//       else
//       {
//           func_003270e0(pGameManager->pUnk24->pUnk0c, bUnk36);
//           Details details;
//           func_004ae798(&details);
//           pUnk38->pUnk48->vfunc_0(&details);
//           pUnk38->bUnk44 = 0;
//       }
//   }

extern "C"
{
__asm void _ZThn32_N8NetEvent3GTS8GTSEvent7vfunc_8Eiii()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003270e0
    IMPORT func_0044ab80
    IMPORT func_004ae798
    push {r4, r5, r6, lr}
    sub r4, r0, #32
    sub sp, sp, #232
    mov r0, #2
    strb r1, [r4, #52]
    cmp r1, #254
    str r0, [r4, #8]
    beq L_004cde70
    ldr r0, [r4, #56]
    strb r2, [r4, #53]
    strb r3, [r4, #54]
    cmp r0, #0
    beq L_004cde70
    add r5, r0, #60
    add r6, r0, #72
    strd r2, [r5]
    ldrb r1, [r4, #53]
    cmp r1, #255
    beq L_004cde78
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldrb r3, [r4, #54]
    ldrb r2, [r4, #53]
    mov r1, r6
    ldr r0, [r0, #4]
    add r0, r0, #16384
    add r0, r0, #388
    bl func_0044ab80
    mov r0, #1
L_004cde6c
    strb r0, [r5, #8]
L_004cde70
    add sp, sp, #232
    pop {r4, r5, r6, pc}
L_004cde78
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldrb r1, [r4, #54]
    ldr r0, [r0, #12]
    bl func_003270e0
    mov r1, sp
    nop
    bl func_004ae798
    ldr r0, [r6]
    mov r1, sp
    ldr r2, [r0]
    mov r0, r6
    blx r2
    mov r0, #0
    b L_004cde6c
}
}
