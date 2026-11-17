// app::ui::UIResponder vtable slot 3: forward the selection to the listener's
// "before animation" callback (vtable slot 4) as a tail call.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::ui::UIResponder::CallbackFuncOnButtonSelectedBeforeAnime(u32)
//   {
//     if (this->inputEnabled && this->uiInputListener != NULL)
//       this->uiInputListener->CallbackBeforeAnime();
//   }
//
// Retail span 0x002edea8..0x002edecc (36 bytes).
extern "C"
{
__asm void _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj()
{
    ldrb r2, [r0, #0x2d]
    cmp r2, #0
    ldrne r0, [r0, #0x14]
    cmpne r0, #0
    beq done
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    bx r2
done
    bx lr
}
}
