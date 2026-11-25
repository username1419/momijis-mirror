// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode::vfunc_3
// @ 0x005ad890 (retail span 0x005ad890..0x005ad89c, 12 bytes; the trailing word
// is the class descriptor 0x006a3914).
//
// Table slot 3: returns the class descriptor at 0x006a3914, the tag the resource
// loader compares to recognise a light-set node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20LightSetResourceNode14GetInheritanceEv
//
// Embedded asm: the descriptor is read from a word sitting inside the code section
// (the word after `bx lr` reads as an instruction here), so the return is a
// pc-relative load with no C++ spelling; the class also has no header in this
// tree.
//
// C++ shape: return the address of the LightSetResourceNode type descriptor.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20LightSetResourceNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    rsbeq r3, sl, r4, lsl r9
}
}
