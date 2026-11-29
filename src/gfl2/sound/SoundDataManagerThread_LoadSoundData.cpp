// gfl2::sound::SoundDataManagerThread slot 2: thread body. Runs the scene
// switch (0x00364b7c) with the pointers stored at +0x4..+0x14, writes its
// result through +0xc, then kills the thread object at +0x18 and marks the
// request finished (+0x1c).
//
// C++ equivalent:
//   void gfl2::sound::SoundDataManagerThread::LoadSoundData()
//   {
//     *this->pResult = SwitchScene(this->pA, this->pB, this->field_0x10, this->field_0x14);
//     this->pThread->Kill();
//     this->finished = true;
//   }
//
// Retail span 0x00365cf4..0x00365d24 (48 bytes).
extern "C"
{
__asm void _ZN4gfl25sound22SoundDataManagerThread3RunEv()
{
    IMPORT _ZN4gfl25sound11SoundSystem13LoadSoundDataEPNS0_9SoundHeapEjj
    IMPORT func_00367acc
    push {r4, lr}
    mov r4, r0
    ldrd r0, [r4, #4]
    ldrd r2, [r4, #16]
    bl _ZN4gfl25sound11SoundSystem13LoadSoundDataEPNS0_9SoundHeapEjj
    ldr r1, [r4, #12]
    strb r0, [r1]
    ldr r0, [r4, #24]
    bl func_00367acc
    mov r0, #1
    strb r0, [r4, #28]
    pop {r4, pc}
}
}
