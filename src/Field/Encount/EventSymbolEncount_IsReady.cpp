// Field::Encount::EventSymbolEncount vtable slot 0x8: the event is a one-shot,
// so it always reports "finished".
#include <Field/Encount/EventSymbolEncount.h>

bool Field::Encount::EventSymbolEncount::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
