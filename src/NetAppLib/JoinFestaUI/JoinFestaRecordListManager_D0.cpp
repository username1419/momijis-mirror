// NetAppLib::JoinFestaUI::JoinFestaRecordListManager::~JoinFestaRecordListManager
// @ 0x00465f60 (92-byte retail span, 0x00465f60..0x00465fbc, ending with the
// vtable word 0x0064d784).
//
// Deleting destructor: republishes the class vtable, frees the array at +8 and
// the block at +4, clears the four words that follow, then releases the object.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD0Ev
//
// Lane: asm. The vptr store is the fixed literal 0x0064d784 taken from the
// function's own pool, and a C++ destructor definition would also emit the `D1`
// body, which has its own address.
//
// C++ equivalent:
//     JoinFestaRecordListManager::~JoinFestaRecordListManager()
//     {
//         this->~JoinFestaRecordListManager();
//         operator delete(this);
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [pc, #72]
    add r4, r0, #4
    mov r6, #0
    str r1, [r0]
    ldr r0, [r0, #8]
    cmp r0, #0
    beq |L465f8c|
    bl _ZdaPv
    str r6, [r4, #4]
|L465f8c|
    ldr r0, [r4]
    cmp r0, #0
    beq |L465fa0|
    bl _ZdlPv
    str r6, [r4]
|L465fa0|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    mov r0, r5
    str r6, [r4, #0x10]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064d784
}
}
