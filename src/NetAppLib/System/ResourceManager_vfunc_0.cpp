// NetAppLib::System::ResourceManager complete-object destructor @ 0x0047a78c
// (retail span 0x0047a78c..0x0047a82c, 160 bytes).
// Republished the vptr, released its own state through func_0047a59c, destroyed
// the FontResourceManager sub-object at +0x38 and the two owned blocks, and then
// returned the object pointer in r0 the way a complete-object destructor does.
// Slots 0x00 and 0x04 of the ResourceManager table both land here.
//
// Image symbol: _ZN9NetAppLib6System15ResourceManager7vfunc_0Ev
//
// Lane: asm, destructor pair. The shipped spelling is `vfunc_0`, but the body is
// a complete-object destructor: fixed vptr literal 0x0064e150, member teardown,
// no operator delete. A C++ destructor definition emits the D0/D1 pair and a
// relocatable _ZTV, and would have to be spelled `~ResourceManager`, which is not
// the pinned symbol.
//
// C++ equivalent:
//   ResourceManager::~ResourceManager()   // vptr 0x0064e150
//   {
//       ...
//       m_fontResources.~FontResourceManager();
//       delete[] m_p04; delete m_p00;
//   }
extern "C"
{
__asm void _ZN9NetAppLib6System15ResourceManager7vfunc_0Ev()
{
    IMPORT _ZN9NetAppLib6System19FontResourceManager7vfunc_0Ev
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_0047a59c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #140]
    str r0, [r4]
    mov r0, r4
    bl func_0047a59c
    add r0, r4, #56
    bl _ZN9NetAppLib6System19FontResourceManager7vfunc_0Ev
    sub r4, r0, #28
    ldr r0, [r0, #-24]
    mov r5, #0
    cmp r0, #0
    beq |L0047a7c8|
    bl _ZdaPv
    str r5, [r4, #4]
|L0047a7c8|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0047a7dc|
    bl _ZdlPv
    str r5, [r4]
|L0047a7dc|
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0047a800|
    bl _ZdaPv
    str r5, [r4, #4]
|L0047a800|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0047a814|
    bl _ZdlPv
    str r5, [r4]
|L0047a814|
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #8
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x0064e150
}
}
