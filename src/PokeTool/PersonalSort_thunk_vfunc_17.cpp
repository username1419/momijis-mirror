// PokeTool::PersonalSort::vfunc_17 @ 0x004ce08c (retail span
// 0x004ce08c..0x004ce098, 12 bytes).
// IOriginalData subobject (+0x10c4) vtable slot 5. The answer does not depend on
// the object, so the adjustor body reads no state and returns the constant 0x327.
//
// Image symbol: _ZThn4292_N8PokeTool12PersonalSort8vfunc_17Ev
//
// A pointer-adjustor symbol is never produced by a C++ definition, and the pin
// carries the `_ZThn4292_` prefix. The body is therefore defined with C linkage
// under the pinned symbol; the `this` it receives is unused.
//
// C++ equivalent:
//   u32 PersonalSort::vfunc_17()
//   {
//       return 0x327;
//   }

#include <nn/types.h>

extern "C" u32 _ZThn4292_N8PokeTool12PersonalSort8vfunc_17Ev(void* pThis)
{
    return 0x327;
}
