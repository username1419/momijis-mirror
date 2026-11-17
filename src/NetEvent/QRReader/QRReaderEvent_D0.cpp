// NetEvent::QRReader::QRReaderEvent::~QRReaderEvent (deleting) @ 0x0043d4c0 (retail
// span 0x0043d4c0..0x0043d4dc, 28 bytes), vtable slot 0x4.
// The event adds no members, so the body normalises the pointer with `sub r0,r0,#24`,
// keeps only the interworking barriers in between, and frees the event.
//
// Image symbol: _ZN8NetEvent8QRReader13QRReaderEventD0Ev
//
// Lane: assembly. The body is built from `mov r0,r0` interworking barriers around the
// `add`/`sub` pair that a compiler never emits, followed by the `b _ZdlPv` tail; a C++
// destructor definition would also emit the D1 form from the same definition.
//
// C++ shape: ~QRReaderEvent() { }   // deleting form frees `this`

extern "C"
{
__asm void _ZN8NetEvent8QRReader13QRReaderEventD0Ev()
{
    IMPORT _ZdlPv
    add r0, r0, #24
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
