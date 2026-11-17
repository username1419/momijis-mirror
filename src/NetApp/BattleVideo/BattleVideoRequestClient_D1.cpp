// NetApp::BattleVideo::BattleVideoRequestClient (vtable 0x0064b064) slot
// +0x00: complete-object destructor. Stores the class vptr, releases the two
// owned objects at +0x08/+0x0c and the queue at +0x14, then returns this.
//
// C++ equivalent:
//   NetApp::BattleVideo::BattleVideoRequestClient::~BattleVideoRequestClient();
extern "C"
{
__asm void _ZN6NetApp11BattleVideo24BattleVideoRequestClientD1Ev()
{
    IMPORT func_004073e4
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    IMPORT func_00407ae8
    IMPORT __aeabi_vec_dtor
    IMPORT func_00301810
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064b06c
    str r0, [r4]
    ldrd r0, [r4, #8]
    bl func_004073e4
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    cmp r0, #0
    beq |L_003dabf0|
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    bl func_00407ae8
|L_003dabf0|
    ldr r0, [r4, #20]
    cmp r0, #0
    beq |L_003dac28|
    mov r5, r0
    ldr r1, =0x003f8a74
    mov r3, #4
    mov r2, #36
    add r0, r0, #156
    blx __aeabi_vec_dtor
    mov r0, r5
    nop
    bl func_00301810
    mov r0, #0
    str r0, [r4, #20]
|L_003dac28|
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
