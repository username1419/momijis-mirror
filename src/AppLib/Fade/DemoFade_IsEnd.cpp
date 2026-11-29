// AppLib::Fade::DemoFade IsEnd: IsFinished - the playback object at +0x4 is
// gone.
//
// Retail span 0x003d5960..0x003d5974 (20 bytes).
#include <AppLib/Fade/DemoFade.h>

bool AppLib::Fade::DemoFade::IsEnd()
{
    bool bFinished = true;
    if (m_pBlock04 != 0)
        bFinished = false;
    return bFinished;
}
