// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode::vfunc_3
// @ 0x005ad8b4 (retail span 0x005ad8b4..0x005ad8c0, 12 bytes; the trailing word
// is the class descriptor 0x006a3938).
//
// Table slot 3: returns the class descriptor at 0x006a3938, the tag the resource
// loader compares to recognise a motion-config node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNode14GetInheritanceEv
//
// Embedded asm: the descriptor is read from a word sitting inside the code section
// (the word after `bx lr` reads as an instruction here), so the return is a
// pc-relative load with no C++ spelling; the class also has no header in this
// tree.
//
// C++ shape: return the address of the MotionConfigResourceNode type descriptor.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    rsbeq r3, sl, r8, lsr r9
}
}
