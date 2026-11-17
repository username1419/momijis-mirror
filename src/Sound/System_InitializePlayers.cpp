// Sound::System::InitializePlayers @ 0x003bc6bc (356-byte retail span,
// 0x003bc6bc..0x003bc820; 336 bytes of code and a 5-word literal pool).
//
// Brings the sound system up for the current heap: it marks the channel table at
// 0x0069cd20 as 0x18 entries under the sound critical section, stores the caller's
// flag at 0x0066faec, fetches the game's AsyncFileManager and heap 3, opens the
// sound archive synchronously, then creates the 12 0x7c-byte VoicePlayers from the
// 12-byte-per-entry init table at 0x005d9944 and initialises the first two. The
// critical section is released by a tail branch.
//
// Image symbol: _ZN5Sound6System17InitializePlayersEPN4gfl24heap11CtrHeapBaseEj
//
// Lane: asm. The 0x34-byte stack object handed to SyncArcFileOpen is only partly
// initialised (the +0x2c word is the manager, +0x14 the heap's vfunc_13 result) and
// retail reuses the same stack area for the VoicePlayer's three stack arguments;
// a C++ request struct would clear or order those bytes differently.
//
// C++ equivalent:
//   void Sound::System::InitializePlayers(gfl2::heap::CtrHeapBase* pHeap, u32 flags)
//   {
//       nn::os::CriticalSection* pSection = GetCriticalSection();
//       pSection->Enter();
//       var_0069cd20 = 0x18;
//       gfl2::fs::AsyncFileManager* pManager =
//           GameSys::GameManager::SingletonAccessor::GetInstance()->GetAsyncFileManager();
//       var_0066faec = flags;
//       gfl2::heap::Manager::GetHeapByHeapId(3);
//       ArcFileOpenReq request;   // partially initialised, see the lane
//       pManager->SyncArcFileOpen(&request);
//       for (s32 i = 0; i < 12; i++)
//       {
//           // 12-byte init entry at 0x005d9944, VoicePlayer is 0x7c bytes
//           VoicePlayer* pPlayer = new (pHeap) VoicePlayer(i, pManager);
//           var_006915a4[i] = pPlayer;
//       }
//       var_006a54e8 = 2;
//       for (s32 i = 0; i < (s32)var_006a54e8; i++) func_003b9604(var_006915a4[i], flags);
//       pSection->Leave();
//   }
#include <Sound/System.h>

namespace Sound
{
    namespace System
    {
        extern "C"
        {
        __asm void _ZN5Sound6System17InitializePlayersEPN4gfl24heap11CtrHeapBaseEj()
        {
            IMPORT _ZN5Sound18GetCriticalSectionEv
            IMPORT _ZN2nn2os15CriticalSection5EnterEv
            IMPORT _ZN2nn2os15CriticalSection5LeaveEv
            IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
            IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
            IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
            IMPORT _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE
            IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
            IMPORT func_003b9880
            IMPORT func_003b9604

            push    {r4, r5, r6, r7, r8, r9, sl, fp, lr}
            sub     sp, sp, #0x34
            mov     r7, r0
            mov     r6, r1
            bl      _ZN5Sound18GetCriticalSectionEv
            mov     r5, r0
            bl      _ZN2nn2os15CriticalSection5EnterEv
            ldr     r1, [pc, #0x12c]
            mov     r0, #0x18
            str     r0, [r1]
            bl      _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
            bl      _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
            str     r0, [sp, #0x2c]
            mov     r0, #0x3
            bl      _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
            ldr     r8, [pc, #0x110]
            mov     r1, r0
            mov     r0, #0x0
            mov     ip, #0x10
            str     r6, [r8]
            mov     r2, #0xff
            str     r0, [sp]
            strb    r0, [sp, #0x18]
            strb    ip, [sp, #0x8]
            strb    r2, [sp, #0x10]
            str     r0, [sp, #0x14]
            strb    r0, [sp, #0x19]
            str     r0, [sp, #0x20]
            mov     r3, #0x1
            str     r0, [sp, #0x1c]
            str     r0, [sp, #0x24]
            str     r0, [sp, #0x28]
            mov     r0, #0x49
            strb    r3, [sp, #0x1a]
            str     r0, [sp, #0x4]
            str     r1, [sp, #0xc]
            ldr     r0, [r1]
            ldr     r2, [r0, #0x34]
            mov     r0, r1
            blx     r2
            str     r0, [sp, #0x14]
            ldr     r0, [sp, #0x2c]
            mov     r1, sp
            bl      _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE
            ldr     sl, [pc, #0xa0]
            ldr     fp, [pc, #0xa0]
            ldr     r9, [pc, #0xa0]
            mov     r4, #0x0
l_player_loop
            mov     r1, r7
            mov     r0, #0x7c
            bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
            cmp     r0, #0x0
            nop
            beq     l_player_store
            add     r2, r4, r4, lsl #0x1
            add     r3, r4, #0x32
            add     r1, sl, r2, lsl #0x2
            add     r1, r1, #0x4
            vldmia  r1, {s0-s1}
            and     r1, r3, #0xff
            vstmia  sp, {s0-s1}
            str     r1, [sp, #0x8]
            ldrb    r2, [sl, r2, lsl #0x2]
            ldr     r3, [sp, #0x2c]
            ldr     r1, [fp]
            bl      func_003b9880
l_player_store
            str     r0, [r9, r4, lsl #0x2]
            add     r4, r4, #0x1
            cmp     r4, #0xc
            bcc     l_player_loop
            mov     r0, #0x2
            mov     r4, #0x0
            str     r0, [r8, #0x4]
l_init_loop
            ldr     r0, [r9, r4, lsl #0x2]
            mov     r1, r6
            bl      func_003b9604
            ldr     r0, [r8, #0x4]
            add     r4, r4, #0x1
            cmp     r4, r0
            bcc     l_init_loop
            add     sp, sp, #0x34
            mov     r0, r5
            pop     {r4, r5, r6, r7, r8, r9, sl, fp, lr}
            b       _ZN2nn2os15CriticalSection5LeaveEv
            DCD 0x0069cd20
            DCD 0x0066faec
            DCD 0x005d9944
            DCD 0x006915a4
            DCD 0x006a54e8
        }
        }
    } // namespace System
} // namespace Sound
