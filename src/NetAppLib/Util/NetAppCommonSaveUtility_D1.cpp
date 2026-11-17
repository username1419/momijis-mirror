// NetAppLib::Util::NetAppCommonSaveUtility::~NetAppCommonSaveUtility @
// 0x004787b8 (348-byte retail span, 0x004787b8..0x00478914).
//
// Complete destructor of the save utility. A save still in flight is drained
// first: while the byte at +0x38 is set it drives the state byte at +0x4 (0
// starts a save through the GameManager's save object at +0x24 and the game
// save heap, 1 polls func_004059f0 for the save thread's status), sleeps 1 ms
// per pass and clears +0x38 once the poll reports the thread finished. The
// embedded NetAppTimeout at +0x8 is destroyed last and the destructor returns
// `this`.
//
// Image symbol: _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064e0a4, carries the
// `nop` padding and `mov r0,r0` interworking barriers retail leaves around its
// inlined calls, and ends with NetAppTimeout::~NetAppTimeout's returned
// `this + 8` adjusted back to `this`, a shape armcc cannot emit from C++
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   NetAppCommonSaveUtility::~NetAppCommonSaveUtility()
//   {
//       if (m_bUnk38 != 0)                        // +0x38, save in flight
//       {
//           while (m_bUnk38 != 0)
//           {
//               if (m_bUnk4 == 0)                 // +0x4, save state
//               {
//                   UNK_TYPE* pSave = ((UNK_TYPE*)SingletonAccessor<GameSys::GameManager>::GetInstance())->pUnk24;
//                   gfl2::heap::HeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(5);
//                   UNK_TYPE* pRequest = (UNK_TYPE*)pSave->pUnk30;
//                   func_00459e3c(pRequest);
//                   func_00459880(&timeBuffer);   // sp+0x10
//                   Date date;                    // sp+0x8, vptr 0x0064bb34 at sp+0x0
//                   gfl2::system::Date::GetNow(&date);
//                   func_0045981c(&timeBuffer, &date);
//                   func_00459d5c(pRequest, &timeBuffer);
//                   func_00405a68(pSave, pHeap);  // start the save
//                   m_bUnk38 = 1;
//                   m_bUnk4 = 1;
//               }
//               else if (m_bUnk4 == 1)
//               {
//                   bool drained = false;
//                   u32 status = func_004059f0(pSave);
//                   if (status == 6)
//                   {
//                       func_00459d50(pSave->pUnk30);
//                       drained = true;
//                       m_bUnk38 = 0;
//                   }
//                   else if (status == 0)
//                   {
//                       drained = true;
//                       m_bUnk38 = 0;
//                   }
//                   if (drained)
//                   {
//                       m_bUnk4 = 0;
//                   }
//               }
//               gfl2::thread::ThreadStatic::CurrentSleep(1);
//           }
//       }
//       m_timeout.~NetAppTimeout();               // +0x8
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_00459e3c
    IMPORT func_00459880
    IMPORT _ZN4gfl26system4DateC1Ev
    IMPORT _ZN4gfl26system4Date6GetNowEPS1_
    IMPORT func_0045981c
    IMPORT func_00459d5c
    IMPORT func_00405a68
    IMPORT func_004059f0
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT _ZN9NetAppLib4Util13NetAppTimeoutD1Ev
    IMPORT func_00459d50
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r4, r0
    sub sp, sp, #140
    ldrb r1, [r0, #0x38]
    ldr r0, =0x0064e0a4
    cmp r1, #0
    str r0, [r4]
    beq |L4788d8|
    ldr r5, =0x0064bb34
    mov r8, sp
    mov r9, #1
    mov r10, #0
|L4787e8|
    ldrb r0, [r4, #4]
    cmp r0, #0
    beq |L478800|
    cmp r0, #1
    bne |L4788c4|
    b |L478890|
|L478800|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r6, [r0, #0x24]
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r7, [r6, #0x30]
    mov r11, r0
    mov r0, r7
    bl func_00459e3c
    add r0, sp, #16
    nop
    bl func_00459880
    add r0, sp, #8
    str r5, [sp]
    bl _ZN4gfl26system4DateC1Ev
    nop
    nop
    bl _ZN4gfl26system4Date6GetNowEPS1_
    add r1, r8, #8
    add r0, sp, #16
    bl func_0045981c
    add r1, sp, #16
    mov r0, r7
    bl func_00459d5c
    add r0, r8, #8
    str r5, [sp]
    mov r0, r0
    add r0, sp, #16
    nop
    mov r0, r0
    mov r1, r11
    mov r0, r6
    bl func_00405a68
    strb r9, [r4, #0x38]
    strb r9, [r4, #4]
    b |L4788c4|
|L478890|
    mov r6, #0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r7, [r0, #0x24]
    mov r0, r7
    bl func_004059f0
    cmp r0, #0
    nop
    beq |L4788ec|
    cmp r0, #6
    beq |L4788f8|
|L4788b8|
    cmp r6, #0
    movne r1, #0
    strbne r1, [r4, #4]
|L4788c4|
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    ldrb r0, [r4, #0x38]
    cmp r0, #0
    bne |L4787e8|
|L4788d8|
    add r0, r4, #8
    bl _ZN9NetAppLib4Util13NetAppTimeoutD1Ev
    add sp, sp, #140
    sub r0, r0, #8
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
|L4788ec|
    mov r6, #1
    strb r10, [r4, #0x38]
    b |L4788b8|
|L4788f8|
    ldr r0, [r7, #0x30]
    bl func_00459d50
    nop
    nop
    b |L4788ec|
}
}
