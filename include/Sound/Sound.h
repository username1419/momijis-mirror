#ifndef MOMIJIS_SOUND_SOUND_H
#define MOMIJIS_SOUND_SOUND_H

#include <nn/os/os.h>

// Sound subsystem globals (namespace Sound, global namespace).
namespace Sound
{
// The one critical section every Sound entry point takes. It lives in the
// retail .bss at 0x006a53a8, past the end of the loaded image, so the port
// loads the address as a literal (see src/Sound/GetCriticalSection.cpp).
nn::os::CriticalSection* GetCriticalSection(void); // 0x003bd034

// 0x003bcb18: look a sound id up in the 24-entry sound-id directory at
// 0x006013f8; returns 0 when the group is empty or the index is out of range.
u64 FindSoundId(u32 id);
} // namespace Sound

#endif // MOMIJIS_SOUND_SOUND_H
