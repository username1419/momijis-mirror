// App::Tool::PokeIconTexPool::~PokeIconTexPool @ 0x002d4d14 (40-byte retail
// span, 0x002d4d14..0x002d4d3c).
//
// Complete-object destructor of the tool's icon texture pool: it publishes the
// vtable pointer and, when the texture heap at +0x8 is non-null, releases it
// through DeleteHeap (0x003608b8).
//
// Image symbol: _ZN3App4Tool15PokeIconTexPoolD1Ev
//
// C++ equivalent: virtual ~PokeIconTexPool() { if (m_pHeap) DeleteHeap(m_pHeap); }
//
// Lane: vptr literal 0x00645a30 from the raw data tail instead of
// _ZTVN3App4Tool15PokeIconTexPoolE. No class header exists for the pool, so a
// C++ destructor definition would be its key function and place _ZTV in this
// TU, which has no scatter region.
extern "C"
{
__asm void _ZN3App4Tool15PokeIconTexPoolD1Ev()
{
    IMPORT func_003608b8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #16]
    cmp r0, #0
    str r1, [r4]
    blne func_003608b8
    mov r0, r4
    pop {r4, pc}
    DCD 0x00645a30
}
}
