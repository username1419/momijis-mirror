// Field::MoveModel::FieldMoveModelPlayer::CreateModel @ 0x0039cafc (104-byte retail
// span, 0x0039cafc..0x0039cb64).
// Primary vtable slot 0x40: runs FieldMoveModel::CreateModel with the caller's whole
// argument list, asks the GameManager for the model node through the binary
// linker accessor (id 2), stores it at +0x4ac and writes the inverse of the word
// at +0x6c into the byte at +0x4b0.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer11CreateModelEv
//
// Embedded asm: the pin spells the slot with no arguments (`...8CreateModelEv`) while
// retail forwards this plus four arguments, two of them read from the caller's
// stack frame (`add lr, sp, #16; ldm lr, {r0, ip}`). That is the parameter list
// include/Field/MoveModel/FieldMoveModel.h gives the base slot, so the C++
// override mangling differs from the pin and the body cannot be written as the
// parameterless definition the pin allows.
#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
// C++ shape (with the pin respelled to the base slot's parameter list):
//   FieldMoveModel::CreateModel(pHeap, arg, pFactory, faceId, pParam);
//   GameSys::GameManager* pGameManager = GameSys::GameManager::GetInstance();
//   void* pNode = pGameManager->pAccessor30->GetData(2);       // +0x30, BinLinkerAccessor
//   u8 inverted = m_unk6c == 0;
//   *(void**)((u8*)this + 0x4ac) = pNode;
//   *(u8*)((u8*)this + 0x4b0) = inverted;
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer11CreateModelEv()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModel11CreateModelEPN4gfl24heap11CtrHeapBaseEjPvjS6_
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZNK4gfl22fs17BinLinkerAccessor7GetDataEh
    push {r4, lr}
    sub sp, sp, #8
    add lr, sp, #16
    mov r4, r0
    ldm lr, {r0, ip}
    stm sp, {r0, ip}
    mov r0, r4
    bl _ZN5Field9MoveModel14FieldMoveModel11CreateModelEPN4gfl24heap11CtrHeapBaseEjPvjS6_
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #0x30]
    mov r1, #2
    add r0, r0, #0x30
    bl _ZNK4gfl22fs17BinLinkerAccessor7GetDataEh
    ldr r2, [r4, #0x6c]
    mov r1, r0
    add r0, r4, #0x400
    cmp r2, #0
    add sp, sp, #8
    moveq r2, #1
    pop {r4, lr}
    movne r2, #0
    add r0, r0, #0xa8
    mov r0, r0
    str r1, [r0, #4]
    strb r2, [r0, #8]
    bx lr
}
}
