// NetEvent::PhotoView::PhotoViewEvent slot +0x8: reports that the event is active.
//
// Retail span 0x0043db08 (8 bytes).
#include <NetEvent/PhotoView/PhotoViewEvent.h>

bool NetEvent::PhotoView::PhotoViewEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
