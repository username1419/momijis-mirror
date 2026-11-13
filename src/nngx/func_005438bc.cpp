// func_005438bc @ 0x005438bc (24-byte retail span, 0x005438bc..0x005438d4).
// Reads and clears the display-list-pool "dirty" word at 0x0069c338: returns
// the previous value and stores zero. Nothing keeps the result (every caller
// discards it), so the only observable effect is the clear.
//
// Image symbol: FUN_005438bc
#include <nn/types.h>
#include <static_variables.h>

extern "C" u32 FUN_005438bc(void)
{
    u32 value = (u32)var_0069c338; // pool dirty flag
    var_0069c338 = 0;
    return value;
}
