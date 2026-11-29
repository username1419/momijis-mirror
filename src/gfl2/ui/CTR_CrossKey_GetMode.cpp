// gfl2::ui::CTR_CrossKey::GetMode: channel count / single analog pair.
//
// C++ equivalent:
//   u32 CTR_CrossKey::GetMode() { return 1; }
//
// Retail span 0x004b4468..0x004b4470 (8 bytes).
extern "C"
{
__asm void _ZN4gfl22ui12CTR_CrossKey7GetModeEv()
{
    mov r0, #1
    bx lr
}
}
