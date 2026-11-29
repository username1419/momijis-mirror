// app::tool::ScrollPaneManager::vfunc_22 (vtable slot 0x58) -- records a
// "scroll to (x, y)" request into +0xd4.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   bool app::tool::ScrollPaneManager::DoInputAction(int x, int y)
//   {
//       if (this->unk_134)
//       {
//           this->field_14c = x;
//           this->field_150 = y;
//       }
//       return true;
//   }
//
// Retail span 0x002fb704..0x002fb71c (24 bytes).
extern "C"
{
__asm void _ZN3app4tool17ScrollPaneManager17SetCursorPositionEii()
{
    ldrb r3, [r0, #308]
    cmp r3, #0
    addne r0, r0, #332
    stmne r0, {r1, r2}
    mov r0, #1
    bx lr
}
}
