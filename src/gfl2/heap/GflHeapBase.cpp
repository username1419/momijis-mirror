// gfl2::heap::GflHeapBase::GflHeapBase @ 0x00107330 (60-byte retail span,
// 0x00107330..0x0010736c, the last word being the vptr literal). Initialises
// the base half of every heap block: retail's GflHeapBase vtable word at
// +0x00, the heap id and reference count at +0x04/+0x08 cleared, the next-heap
// link at +0x0c cleared, and the critical section at +0x10 initialised (member
// locks cleared, lock word -1).
//
// Image symbol: _ZN4gfl24heap11GflHeapBaseC2Ev
//
// Lane: asm. Known source-shape mismatch (AGENTS.md): no armcc 4.x/5.04 build
// reproduces these bytes from the C++ constructor. Retail stores the fixed
// vtable word 0x00649168 from a literal where C++ emits a relocatable
// `_ZTV<GflHeapBase>` reference, and it clears the critical section with an
// `stmia` of {0, -1} that the member initialisers do not schedule.
#include <gfl2/heap/GflHeapBase.h>

// The class's virtual slots live in src/gfl2/heap/ghb/*.cpp. They cannot emit
// _ZTV<GflHeapBase> (the key function is the destructor, declared first), but
// the destructor body and this constructor stay asm: the compiler's own
// destructor emits the D1/D0 group and a vtable section the scatter file cannot
// place.
namespace gfl2
{
    namespace heap
    {
        __asm GflHeapBase::GflHeapBase()
        {
            stmdb sp!, {r4, lr}
            mov r4, r0
            ldr r0, =0x00649168
            mov r1, #0
            str r0, [r4, #0x0]
            str r1, [r4, #0xc]
            add r0, r4, #0x10
            str r1, [r4, #0x10]
            add r3, r4, #0x14
            mvn r2, #0
            stmia r3, {r1, r2}
            bl __cpp(nn::os::CriticalSection::Initialize)
            mov r0, r4
            ldmia sp!, {r4, pc}
        }
    }
}
