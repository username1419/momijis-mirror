// Field::EventBattleDll::~EventBattleDll (deleting) @ 0x00395bc8 (16-byte
// retail span, 0x00395bc8..0x00395bd8).
//
// Deleting destructor of the field battle DLL event. The class owns nothing, so
// retail's frame holds only the interworking pad word and the tail branch into
// operator delete; the complete destructor follows at 0x00395bd8.
//
// Image symbol: _ZN5Field14EventBattleDllD0Ev
//
// Lane: no vptr store of its own - the span is `push {r4, lr}` / `mov r0, r0`
// pad word / `pop {r4, lr}` / `b _ZdlPv`. include/Field/EventBattleDll.h
// declares `virtual ~EventBattleDll()`, so a C++ definition is the class's key
// function: it would emit the D1 body here too and place
// _ZTVN5Field14EventBattleDllE, which has no scatter region.

#include <Field/EventBattleDll.h>

extern "C"
{
__asm void _ZN5Field14EventBattleDllD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
