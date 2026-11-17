// app::tool::PokeSimpleModel vtable slot 5 (0x14): the model lifetime state
// machine, driven by the state byte at +0x30 and the sub-state at +0x31.
//   0 -> idle, 1 -> waiting for CreateModelSimple, 2 -> model live,
//   3 -> waiting for the model's own "destroyable" flag.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void PokeSimpleModel::vfunc_5()
//   {
//     switch (this->state) {
//     case 0:
//       if (this->field_0x34) return;
//       if (this->pendingId == 0) return;              // +0x32
//       this->simpleParam.id = this->pendingId;        // +0x04
//       this->state = 1;
//       this->subState = 0;
//       this->pendingId = 0;
//       // fall through
//     case 1:
//       if (this->subState == 0) {
//         this->pModel = PokeModelSystem::CreateModelSimple(
//             this->pModelSystem, &this->simpleParam, &this->setupOption);
//         this->subState++;
//       }
//       if (this->subState != 1) break;
//       if (!PokeModel::IsFinishLoad(this->pModel)) break;
//       if (this->pendingId == 0 && this->field_0x34 != 1) {
//         this->state = 2;
//         this->subState = 0;
//         this->pModel->Create();
//         this->pModel->field_0x1b94 = this->field_0x3c;
//         this->pModel->field_0x1b98 = this->field_0x40;
//         this->pModel->field_0x1b9c = this->field_0x44;
//         this->pModel->field_0x1b80 = 1;
//         AppRenderingManager::AddPokeModel(this->pRenderMgr, this->field_0x24,
//                                          this->pModel, this->field_0x28);
//         this->vfunc_4(this->field_0x35);
//         if (this->animId != 0x39) {                  // +0x36
//           bool loop = this->animLoop;                // +0x37
//           if (this->state == 2) {
//             PokeModel::ChangeAnimation(this->pModel, this->animId, this->field_0x39);
//             PokeModel::SetAnimationIsLoop(this->pModel, loop);
//           }
//         }
//         if (this->state == 2)
//           this->pModel->SetVisible(0, 0x1f);          // vtable slot 0x48
//         break;
//       }
//       this->subState = 0;
//       this->state = 3;
//       // fall through
//     case 2:
//       if (this->pendingId == 0) return;
//       this->subState = 0;
//       this->state = 3;
//       // fall through
//     case 3:
//       if (this->subState == 0) break;
//       if (this->subState != 1) return;
//       if (this->pModel == NULL) break;
//       if (!this->pModel->IsDestroyable()) break;      // vtable slot 0x0c
//       PokeModelSystem::DeleteModel(this->pModelSystem, this->pModel);
//       this->pModel = NULL;
//       this->subState = 0;
//       this->state = 0;
//       return;
//     }
//     if (this->pModel != NULL && BaseModel::IsCreated(this->pModel))
//       AppRenderingManager::RemovePokeModel(this->pRenderMgr, this->field_0x24,
//                                            this->pModel, this->field_0x28);
//     this->subState++;
//   }
//
// Retail span 0x002f81f8..0x002f8524 (812 bytes, the last 8 the float literals).
extern "C"
{
__asm void _ZN3app4tool15PokeSimpleModel7vfunc_5Ev()
{
    IMPORT func_00443650
    IMPORT func_00447db4
    IMPORT func_004497c0
    IMPORT func_0030f534
    IMPORT func_00448ea0
    IMPORT func_00448dac
    IMPORT func_00442d60
    IMPORT func_004c239c
    IMPORT func_0030fa20
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, #0
    ldrb r0, [r0, #0x30]
    cmp r0, #0
    beq L_2f821c
    cmp r0, #1
    beq L_2f824c
    b L_2f8448
L_2f821c
    ldrb r0, [r4, #0x34]
    cmp r0, #0
    bne L_2f84fc
    ldrh r0, [r4, #0x32]
    cmp r0, #0
    beq L_2f84fc
    strh r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #0x30]
    strb r8, [r4, #0x31]
    strh r8, [r4, #0x32]
    b L_2f8258
L_2f824c
    ldrb r0, [r4, #0x31]
    cmp r0, #0
    bne L_2f8294
L_2f8258
    ldr r0, [r4, #0x20]
    add r2, r4, #0x10
    add r1, r4, #4
    bl func_00443650
    cmp r0, #0
    str r0, [r4, #0x48]
    bne L_2f8288
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_2f8288
    ldrb r0, [r4, #0x31]
    add r0, r0, #1
    strb r0, [r4, #0x31]
L_2f8294
    and r0, r0, #0xff
    cmp r0, #1
    bne L_2f8448
    ldr r0, [r4, #0x48]
    cmp r0, #0
    bne L_2f82c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_2f82c0
    ldr r0, [r4, #0x48]
    bl func_00447db4
    cmp r0, #0
    nop
    beq L_2f8448
    ldrh r0, [r4, #0x32]
    cmp r0, #0
    bne L_2f84b4
    ldrb r0, [r4, #0x34]
    cmp r0, #1
    beq L_2f84b4
    mov r0, #2
    strb r0, [r4, #0x30]
    strb r8, [r4, #0x31]
    ldr r0, [r4, #0x48]
    bl func_004497c0
    ldr r1, [r4, #0x48]
    ldr r2, [r4, #0x3c]
    add r0, r1, #0x1800
    add r0, r0, #0x394
    add r1, r1, #0x1b80
    str r2, [r0]
    ldr r2, [r4, #0x40]
    str r2, [r0, #4]
    ldr r2, [r4, #0x44]
    str r2, [r0, #8]
    mov r0, #1
    strb r0, [r1]
    ldr r2, [r4, #0x48]
    ldr r3, [r4, #0x28]
    ldrb r1, [r4, #0x24]
    ldr r0, [r4, #0x2c]
    bl func_0030f534
    ldr r0, [r4]
    ldrsb r1, [r4, #0x35]
    ldr r2, [r0, #0x10]
    mov r0, r4
    blx r2
    ldrsb r5, [r4, #0x36]
    cmp r5, #0x39
    beq L_2f83d4
    ldrb r0, [r4, #0x30]
    ldrsb r7, [r4, #0x37]
    ldrsb r6, [r4, #0x39]
    cmp r0, #2
    beq L_2f8398
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_2f83d4
L_2f8398
    ldr r0, [r4, #0x48]
    cmp r0, #0
    bne L_2f83b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_2f83b8
    ldr r0, [r4, #0x48]
    mov r2, r6
    mov r1, r5
    bl func_00448ea0
    ldr r0, [r4, #0x48]
    mov r1, r7
    bl func_00448dac
L_2f83d4
    ldrb r0, [r4, #0x30]
    ldrsb r5, [r4, #0x38]
    cmp r0, #2
    beq L_2f8404
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_2f8448
L_2f8404
    ldr r0, [r4, #0x48]
    cmp r0, #0
    bne L_2f8424
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_2f8424
    ldr r0, [r4, #0x48]
    cmp r5, #0
    vldreq s0, [pc, #232]
    vldrne s0, [pc, #232]
    ldr r1, [r0]
    mov r2, #0x1f
    ldr r3, [r1, #0x48]
    mov r1, #0
    blx r3
L_2f8448
    ldrb r0, [r4, #0x30]
    cmp r0, #2
    beq L_2f84a8
    cmp r0, #3
    bne L_2f84fc
    ldrb r0, [r4, #0x31]
    cmp r0, #0
    beq L_2f84c0
    cmp r0, #1
    bne L_2f84fc
    ldr r0, [r4, #0x48]
    cmp r0, #0
    beq L_2f850c
    ldr r1, [r0]
    ldr r1, [r1, #0xc]
    blx r1
    cmp r0, #0
    beq L_2f8500
    ldr r0, [r4, #0x20]
    ldr r1, [r4, #0x48]
    bl func_00442d60
    str r8, [r4, #0x48]
    nop
    b L_2f850c
L_2f84a8
    ldrh r0, [r4, #0x32]
    cmp r0, #0
    beq L_2f84fc
L_2f84b4
    mov r0, #3
    strb r8, [r4, #0x31]
    strb r0, [r4, #0x30]
L_2f84c0
    ldr r0, [r4, #0x48]
    cmp r0, #0
    beq L_2f84f0
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_2f84f0
    ldr r2, [r4, #0x48]
    ldr r3, [r4, #0x28]
    ldrb r1, [r4, #0x24]
    ldr r0, [r4, #0x2c]
    bl func_0030fa20
L_2f84f0
    ldrb r0, [r4, #0x31]
    add r0, r0, #1
    strb r0, [r4, #0x31]
L_2f84fc
    pop {r4, r5, r6, r7, r8, pc}
L_2f8500
    ldr r0, [r4, #0x48]
    cmp r0, #0
    bne L_2f84fc
L_2f850c
    mov r0, #0
    strb r8, [r4, #0x31]
    strb r0, [r4, #0x30]
    pop {r4, r5, r6, r7, r8, pc}
    dcd 0x3f800000
    dcd 0x00000000
}
}
