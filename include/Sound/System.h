#ifndef MOMIJIS_SOUND_SYSTEM_H
#define MOMIJIS_SOUND_SYSTEM_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
    struct CtrHeapBase;
}
} // namespace gfl2

namespace Sound
{
class SoundContext;

// The Sound subsystem's one-shot bring-up (0x003b8850 Sound::System::Initialize
// calls these in order).
namespace System
{
    // 0x003bb62c: create the SoundContext singleton (0x4c bytes).
    void InitializeContext(gfl2::heap::CtrHeapBase* pHeap);
    // 0x003bcabc: create the Driver singleton (0x28 bytes).
    void InitializeDriver(gfl2::heap::CtrHeapBase* pHeap, u32 pSoundSystem);
    // 0x003b9fe0: reset the 7 channel slots to -1 and mark them dirty.
    void ResetChannels();
    // 0x003bc6bc: create the 12 VoicePlayers and initialise the first two.
    void InitializePlayers(gfl2::heap::CtrHeapBase* pHeap, u32 pSoundSystem);
    // 0x003bc9f8: reset the 11 sequence slots and seed their ids.
    void ResetSequences();

    // One of the eleven sequence slots at 0x006a53b4 (0x18 bytes each;
    // static_variables.h declares the table as var_006a53b4[11]).
    struct SequenceSlot
    {
        u32 id;      // 0x00
        u32 dwUnk04; // 0x04
        u32 dwUnk08; // 0x08
        u32 dwUnk0c; // 0x0c
        f32 fUnk10;  // 0x10
        f32 fUnk14;  // 0x14
    };

    // 0x003b8850: one-shot bring-up of the whole Sound subsystem.
    void Initialize(gfl2::heap::CtrHeapBase* pHeap, u32 param_2);

    // The second argument is the auxiliary Sound heap. The image symbol types
    // it u32 (so do the Driver constructor and the player initializers that
    // consume it), so the heap pointer stays out of every call site.
    inline void Initialize(gfl2::heap::CtrHeapBase* pHeap, gfl2::heap::CtrHeapBase* pSoundHeap)
    {
        Initialize(pHeap, (u32)pSoundHeap);
    }

    // 0x003bd474: set the master volume under the Sound critical section.
    void SetMasterVolume(u32 volume);

    // The rest are instance methods of the retail Sound::System class. That
    // class cannot be declared here because this namespace already models
    // its statics, so the object pointer is an explicit first parameter.
    u32 SetMasterVolumeInternal(void* pSystem, u32 volume); // 0x003bb708
    void StopAll(void* pSystem);                            // 0x00364cb4
    void SetOutput1(void* pSystem);                         // 0x003ba5d4
    void SetOutput2(void* pSystem);                         // 0x003ba740
} // namespace System
} // namespace Sound

// Data-tail globals (0x6281d4..0x6a4000, emitted raw by the func_006281d4 stub
// AREA): declared here, exported as labels by EXTRA_LABELS in gen_stubs.py.
// The other Sound globals are past the end of the loaded image (0x006a53b4,
// 0x006a54bc) or are in-image rodata (0x005d9944, 0x006013f8); those are loaded
// as plain address literals by the ports, exactly like retail's pool words.
extern Sound::SoundContext* g_pSoundContext; // 0x0066fae4
extern void* g_pSoundDriver;                 // 0x006915a4
extern u32 g_soundChannelsDirty;             // 0x0066fae8

#endif // MOMIJIS_SOUND_SYSTEM_H
