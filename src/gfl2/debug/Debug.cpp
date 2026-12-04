#include <static_variables.h>
#include <non_matchings.h>
#include  <gfl2/debug/Debug.h>

namespace gfl2
{
    namespace debug
    {
        // nice if someone knew if this is actually hand-written asm or not
        // ported because i need to reference it
__asm void GFLassertStop(const char* param_1, u32 param_2, const char* param_3)
{
    IMPORT var_0066eccc
    ldr r4, [pc, #0x18]
loop
    ldr r2, [r4]
    cmp r2, #0
    beq loop
    mov r1, #1
    add r0, pc, #8
    blx r2
    b loop
    DCD var_0066eccc
    DCD 0x00000000
}

char* GFLassert(const char* param_1, unsigned int param_2, int param_3, const char* param_4)
{
    (void)param_2;
    (void)param_3;
    (void)param_4;
    return (char*)param_1;
}

    } // namespace debug
}
