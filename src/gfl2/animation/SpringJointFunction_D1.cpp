// gfl2::animation::SpringJointFunction::~SpringJointFunction @ 0x003707c4
// (4-byte retail span, 0x003707c4..0x003707c8).
// Complete-object destructor of the spring-joint evaluator. The class adds no
// member that needs destroying, so it tail-calls JointFunctionBase's
// complete-object destructor; it runs when the animation controller drops the
// joint function.
//
// Image symbol: _ZN4gfl29animation19SpringJointFunctionD1Ev
//
// Embedded asm: destructor slot. The body is the `b` to the base destructor that
// C++ emits behind a definition, but that definition would also emit the D0 and
// D2 variants, which have no scatter region here (notes/asm_to_cpp.md).
extern "C"
{
// C++ shape: SpringJointFunction::~SpringJointFunction() {}  - chains to the
// base destructor only.
__asm void _ZN4gfl29animation19SpringJointFunctionD1Ev()
{
    IMPORT _ZN4gfl29animation17JointFunctionBaseD1Ev
    b _ZN4gfl29animation17JointFunctionBaseD1Ev
}
}
