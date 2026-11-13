// Sound::System::ResetSequences @ 0x003bc9f8 (196-byte retail span,
// 0x003bc9f8..0x003bcabc: 188 bytes of code and the 2-word pool at 0x003bcab4 =
// 0x006a53b4 and 0x003bcab8 = 0.0f).
//
// Clears the 11 sequence slots (0x18 bytes each: id, three zero words, two zero
// floats) and then seeds the 11 sequence ids. The table is the block at
// 0x006a53b4 (var_006a53b4, .bss past the loaded image).
//
// Image symbol: _ZN5Sound6System14ResetSequencesEv
//
// Lane: semantic. Every store, literal and the loop shape match; armcc assigns
// the slot base and the eleven id constants to different callee-saved registers
// (retail keeps the base in lr and chains the ids through sl/r8/r9, this TU uses
// fp/ip as two more bases), so the register numbers - and with them the words -
// differ while the size matches.
#include <nn/os/os.h>
#include <Sound/Sound.h>
#include <Sound/System.h>
#include <static_variables.h>

namespace
{
// The 11 sequence slots the table holds; retail spells the count as a literal in
// the loop setup.
const u32 SEQUENCE_SLOT_COUNT = 11;
} // namespace

namespace Sound
{
namespace System
{
    void ResetSequences()
    {
        nn::os::CriticalSection* pLock = GetCriticalSection();
        pLock->Enter();

        SequenceSlot* pSlots = var_006a53b4;
        for (u32 i = 0; i < SEQUENCE_SLOT_COUNT; i++)
        {
            pSlots[i].dwUnk04 = 0;
            pSlots[i].dwUnk08 = 0;
            pSlots[i].dwUnk0c = 0;
            pSlots[i].fUnk10 = 0.0f;
            pSlots[i].fUnk14 = 0.0f;
        }

        // The id blocks retail seeds: 0x30000, 0x8000x and 0x150000. The last two
        // entries are in retail's order, not ascending id order.
        pSlots[0].id = 0x30000;
        pSlots[1].id = 0x30001;
        pSlots[2].id = 0x80000;
        pSlots[3].id = 0x80001;
        pSlots[4].id = 0x80002;
        pSlots[5].id = 0x80003;
        pSlots[6].id = 0x80004;
        pSlots[7].id = 0x80005;
        pSlots[8].id = 0x80006;
        pSlots[9].id = 0x150000;
        pSlots[10].id = 0x80008;

        pLock->Leave();
    }
} // namespace System
} // namespace Sound
