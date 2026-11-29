// Field::EventFieldmapOpen::SetFadeOutCallbacks @ 0x0039c270 (12-byte retail span, 0x0039c270..0x0039c27c).
// Installs the three fade-out callbacks the fieldmap-open event polls while it
// waits for the map load. They land in the object's +0x18 block, which the
// panel initialisers later overwrite.
//
// Image symbol: _ZN5Field17EventFieldmapOpen7SetFadeOutCallbacksEPvS1_S1_

#include <Field/EventFieldmapOpen.h>

void Field::EventFieldmapOpen::SetFadeOutCallbacks(void* pfnRequestFadeOut, void* pfnIsFadeOutDone, void* pFadeOutParam)
{
    *(void**)((u8*)this + 0x18) = pfnRequestFadeOut;
    *(void**)((u8*)this + 0x1c) = pfnIsFadeOutDone;
    *(void**)((u8*)this + 0x20) = pFadeOutParam;
}
