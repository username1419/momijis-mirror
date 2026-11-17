// NetAppLib::System::NetAppFrameBase::EndFunc @ 0x00479d88
// (retail span 0x00479d88..0x00479fb4, 556 bytes, including the six absolute
// target words of the mode switch and the three-word literal pool the float loads
// and the 0x0064bb34 value read).
//
// End-of-frame step of the base frame: a six-way switch on the mode word at +0x4
// that walks the frame's shutdown sequence. Mode 0 runs the slot +0x34 virtual
// and, when the fade flag at +0x1d is set, hands a stack block of six zeroed
// floats plus a two-word tail from the literal pool to func_0035ef4c(4, 1, ...)
// before choosing mode 1 or 2 from the flag at +0x1e; mode 1 polls the frame
// helper at [GameManager+0x24] through func_004059f0 and func_004073c0; mode 2
// stamps the time through gfl2::system::Date and publishes it with func_00405a68,
// then sets +0x1e. Modes 3 to 5 walk the teardown, mode 5 returns 2 after draining
// the ServerClientRequestManager singleton through func_00407ae8, and every other
// path returns 0.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv
//
// Lane: asm. The dispatch is `ldrcc pc, [pc, r0, lsl #2]` over six absolute target
// words stored inside the function's own span, the float block is filled by six
// `vstr` of a register pair loaded from the literal pool at two different pc
// offsets, and the mode-2 path reloads a literal into r7 twice (`ldr r7, [pc,
// #264]`, then `str r7, [sp]` after `add r0, r9, #8`) around the Date object. No
// source form produces the inline table or that literal reuse.
//
// C++ equivalent:
//   s32 EndFunc()
//   {
//       s32 result = 0;
//       switch (this->dwUnk4)                     // +0x4
//       {
//       case 0:
//           this->vfunc_13();                     // vtable slot +0x34
//           if (this->bUnk1d != 0)
//           {
//               f32 color[8];                     // six floats plus the literal pair
//               func_0035ef4c(func_0035fe70(), 4, 1, color, &color[4], 2, 1);
//           }
//           this->dwUnk4 = (this->bUnk1e != 0) ? 1 : 2;
//           break;
//       case 1:
//           frame = GameManager::GetInstance()->pUnk24;
//           if (this->bUnk1e != 0 && func_004059f0(frame) == 0)
//           {
//               this->bUnk1e = 0;
//               this->dwUnk4 = 2;
//           }
//           else if (func_004073c0() != 0)
//           {
//               this->dwUnk4 = 4;                 // r9
//           }
//           else
//           {
//               func_00407454();
//               this->dwUnk4 = 3;
//           }
//           break;
//       case 2:
//           func_00459e3c(frame->pUnk30);
//           func_00459880(&time);                 // gfl2::system::Date stack object
//           gfl2::system::Date::GetNow(&now);
//           func_0045981c(&time, &now);
//           func_00459d5c(frame->pUnk30, &time);
//           func_00405a68(frame, this->pUnk18->pUnk08->vfunc_13());   // slot +0x34
//           this->bUnk1e = 1;
//           break;
//       case 3:
//           if (func_004073c0() != 0)
//           {
//               this->dwUnk4 = 4;
//           }
//           break;
//       case 4:
//           if (this->vfunc_11() != 0)            // vtable slot +0x2c
//           {
//               this->dwUnk4 = 5;
//           }
//           break;
//       case 5:
//           if (ServerClientRequestManager::GetInstance() != 0)
//           {
//               func_00407ae8(ServerClientRequestManager::GetInstance());
//           }
//           result = 2;
//           break;
//       }
//       return result;
//   }
extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0035ef4c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    IMPORT func_0035fe70
    IMPORT _ZN4gfl26system4Date6GetNowEPS1_
    IMPORT _ZN4gfl26system4DateC1Ev
    IMPORT func_004059f0
    IMPORT func_00405a68
    IMPORT func_004073c0
    IMPORT func_00407454
    IMPORT func_00407ae8
    IMPORT func_0045981c
    IMPORT func_00459880
    IMPORT func_00459d5c
    IMPORT func_00459e3c
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r4, r0
    sub sp, sp, #128
    mov r9, #4
    ldr r0, [r0, #4]
    mov r7, #2
    mov r8, #1
    cmp r0, #6
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b |L00479f9c|
    DCD 0x00479dcc
    DCD 0x00479e40
    DCD 0x00479e74
    DCD 0x00479f38
    DCD 0x00479f54
    DCD 0x00479f74
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    ldrb r0, [r4, #29]
    cmp r0, #0
    beq |L00479e2c|
    add r0, sp, #40
    vldr s0, [pc, #436]
    vldr s1, [pc, #436]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    vstmia r0, {s0-s1}
    bl func_0035fe70
    add r1, sp, #32
    stm sp, {r1, r7, r8}
    add r3, sp, #16
    mov r2, #1
    mov r1, #4
    bl func_0035ef4c
|L00479e2c|
    ldrb r0, [r4, #30]
    cmp r0, #0
    strne r8, [r4, #4]
    streq r7, [r4, #4]
    b |L00479f9c|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldrb r1, [r4, #30]
    ldr r5, [r0, #36]
    mov r10, #0
    cmp r1, #0
    beq |L00479e8c|
    mov r0, r5
    bl func_004059f0
    cmp r0, #0
    strbeq r10, [r4, #30]
    streq r7, [r4, #4]
    bne |L00479f9c|
    nop
    bl func_004073c0
    cmp r0, #0
    nop
    beq |L00479f24|
    b |L00479f4c|
|L00479e8c|
    ldr r0, [r5, #48]
    bl func_00459e3c
    add r0, sp, #24
    nop
    bl func_00459880
    ldr r7, [pc, #264]
    add r0, sp, #8
    str r7, [sp]
    bl _ZN4gfl26system4DateC1Ev
    nop
    nop
    bl _ZN4gfl26system4Date6GetNowEPS1_
    mov r9, sp
    add r1, sp, #8
    add r0, sp, #24
    bl func_0045981c
    ldr r0, [r5, #48]
    add r1, sp, #24
    bl func_00459d5c
    ldr r0, [r4, #24]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r5
    bl func_00405a68
    strb r8, [r4, #30]
    add r0, r9, #8
    str r7, [sp]
    mov r0, r0
    add r0, sp, #24
    nop
    mov r0, r0
    nop
    nop
    b |L00479f9c|
|L00479f24|
    nop
    bl func_00407454
    mov r0, #3
|L00479f30|
    str r0, [r4, #4]
    b |L00479f9c|
    nop
    bl func_004073c0
    cmp r0, #0
    nop
    beq |L00479f9c|
|L00479f4c|
    str r9, [r4, #4]
    b |L00479f9c|
    ldr r0, [r4]
    ldr r1, [r0, #44]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #5
    beq |L00479f9c|
    b |L00479f30|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    beq |L00479f98|
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    nop
    nop
    bl func_00407ae8
|L00479f98|
    mov r6, #2
|L00479f9c|
    add sp, sp, #128
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
    DCD 0x00000000
    DCD 0x437f0000
    DCD 0x0064bb34
}
}
