// gfl2::renderingengine::scenegraph::instance::CameraNode vfunc_5 @ 0x0032fc14 (retail span
// 0x0032fc14..0x0032fc3c, 40 bytes).
// Vtable slot 5: keeps bit 1 of the flag word at +0x78 in sync with the incoming argument, which
// arrives in r1 although the signature declares no parameter. The bit stays set when the node
// already carries a light set (bit 0x10 or 0x20) and is cleared otherwise.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance10CameraNode22SetWorldTransformDirtyEi
//
// Embedded asm: the update reads the undeclared argument register directly and keeps retail's
// conditional `bic`/`orr` pair, which a C++ body with a declared parameter does not reproduce.
//
// C++ shape: flags at +0x78, bit 1 cleared unless the node has a light set or the argument is set.
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance10CameraNode22SetWorldTransformDirtyEi()
{
    ldr r2, [r0, #120]
    tst r2, #16
    tsteq r2, #32
    bne L_0032fc30
    cmp r1, #0
    biceq r1, r2, #2
    beq L_0032fc34
L_0032fc30
    orr r1, r2, #2
L_0032fc34
    str r1, [r0, #120]
    bx lr
}
}
