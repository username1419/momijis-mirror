// app::tool::InfoWindowSheetType::BeginClose @ 0x003029bc (20-byte retail span,
// 0x003029bc..0x003029d0).
// Starts the slide-out of the sheet: it sets the state byte of the window's own
// button listener and the matching "closing" flag on the window itself. The frame
// loop polls both before it runs the page-turn anime.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8BeginCloseEv
#include <app/tool/InfoWindowSheetType.h>

void app::tool::InfoWindowSheetType::BeginClose()
{
    // The listener pointer is bound first: writing the store inline makes armcc
    // put the constant in r1 and the pointer in r2, opposite to retail.
    InfoWindowSheetTypeLocalListener* pListener = m_pLocalListener;
    pListener->bState = 1;
    m_bUnkC5 = 1;
}
