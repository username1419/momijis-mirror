// App::Event::BoxEvent::Start @ 0x002de8ec (retail span 0x002de8ec..0x002de9b8,
// 204 bytes).
// Slot 3: brings the box event up. It takes the heap the game manager hands out
// for heap id 5, builds four 16-byte PokemonParam objects on it and stores them at
// +0x60..+0x6c, allocates the 0x98-byte box list at +0xb0, hands it the heap, the
// party at +0x24 and the caller's argument, and finally plays sound 0x90006.
//
// Image symbol: _ZN3App5Event8BoxEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no source layout to write the stores against: retail's
// BoxEvent derives from NetEvent::NetEventBase (its destructor is the base's, see
// BoxEvent_D0), and neither that class's header nor a member list for BoxEvent
// exists, so the six stores would have to be raw offsets. On top of that, the five
// constructions call the stubs `func_0031ff98` and `func_002cd58c`, whose C++
// identities are unproven, so a placement-new spelling would reference
// constructor symbols the image does not pin, and the conditional call shape
// (`cmp r0, #0; movne r1, r6; blne`) only follows from those stubs being called
// directly. The pinned name spells no parameters although retail reads r1; the
// body stays asm, so no repin is recorded.
#include <App/Event/BoxEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BoxEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0031ff98
    IMPORT func_002cd58c
    IMPORT func_002cd4f4
    IMPORT func_003bde0c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r6, r0
    mov r1, r0
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0031ff98
    str r0, [r4, #96]
    mov r1, r6
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0031ff98
    str r0, [r4, #100]
    mov r1, r6
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0031ff98
    str r0, [r4, #104]
    mov r1, r6
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0031ff98
    str r0, [r4, #108]
    mov r1, r6
    mov r0, #152
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne func_002cd58c
    mov r3, r5
    add r2, r4, #36
    mov r1, r6
    str r0, [r4, #176]
    bl func_002cd4f4
    pop {r4, r5, r6, lr}
    mov r3, #0
    ldr r0, [pc, #8]
    mvn r2, #0
    mov r1, r3
    b func_003bde0c
    DCD 0x00090006
}
}
