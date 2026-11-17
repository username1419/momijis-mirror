// __rt_ctype_table @ 0x002fe758 (68-byte retail span, 0x002fe758..0x002fe79c).
// Returns the classic-C ctype table, which is the locale block plus one word:
// __rt_locale() hands back the block and the table follows it at +4. It is the
// leaf every <ctype.h> classification macro reads through.
//
// Image symbol: __rt_ctype_table
//
// C++ equivalent: `return (void*)((char*)__rt_locale() + 4);` which armcc emits
// with a flags-setting `add`: retail has `adds r0, r0, #4`.
//
// Lane: asm, two constructs. The 16 bytes of ARM code are followed by 52 bytes
// of the two Thumb neighbours that code_bin_functions.csv folds into this row
// (0x002fe768, a 14-byte helper, and the function at 0x002fe776), carried
// verbatim as halfwords because a compiled section can never fill the span; and
// the flagged add above is not what the C++ spelling lowers to.
#include <nn/types.h>

extern "C" __asm void* __rt_ctype_table(void)
{
    IMPORT __rt_locale
    stmdb   sp!, {r4, lr}
    bl      __rt_locale
    adds    r0, r0, #0x4
    ldmia   sp!, {r4, pc}
    // 0x002fe768 (14 bytes) and 0x002fe776 (38 bytes), Thumb
    DCD     0xffe062e8, 0x1c4a6901, 0x78086102, 0xb5004770
    DCD     0x9102b08f, 0x91052100, 0x93014905, 0x91034479
    DCD     0x90040011, 0xf0014668, 0xb00ffb93, 0x0000bd00
    DCD     0xffffffe5
}
