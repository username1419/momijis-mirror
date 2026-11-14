#include <gfl2/heap/GflHeapBase.h>

// All of GflHeapBase's virtual slots live in src/gfl2/heap/ghb/*.cpp as
// `extern "C" __asm` definitions: a C++ definition here would make armcc emit
// the class vtable (.constdata__ZTV...) and the compiler's own destructors,
// which cannot be pinned by the scatter file.
//
// The constructor cannot be expressed in matching C++ either: armcc emits strd
// and a relocatable _ZTV literal, and the vtable section cannot be placed.
// Retail loads the fixed vtable address from the pool word at the end of this
// 60-byte region.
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
