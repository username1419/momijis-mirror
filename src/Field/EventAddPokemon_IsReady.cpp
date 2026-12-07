// Field::EventAddPokemon vtable slot 0x8: the event is ready to run.
#include <Field/EventAddPokemon.h>

bool Field::EventAddPokemon::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
