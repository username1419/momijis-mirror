// NetEvent::JoinFestaAttractionRetireEvent complete-object destructor @ 0x0043a0f4
// (retail span 0x0043a0f4..0x0043a0f8, 4 bytes).
// The event adds no member of its own, so its complete-object destructor is a
// bare tail call to GameSys::GameEvent's destructor. It is the vtable's slot +0x00
// and also the element destructor callers of the retire event reach.
//
// Image symbol: _ZN8NetEvent30JoinFestaAttractionRetireEventD1Ev
//
// Lane: asm, destructor pair. There is no body to write: C++ has no way to
// define the D1 without also emitting D0, and a `~JoinFestaAttractionRetireEvent`
// definition would store a relocatable _ZTV reference instead of tail calling
// the base destructor. The 4-byte span holds one `b` and nothing else.
//
// C++ equivalent:
//   JoinFestaAttractionRetireEvent::~JoinFestaAttractionRetireEvent() {}   // D1
extern "C"
{
__asm void _ZN8NetEvent30JoinFestaAttractionRetireEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
