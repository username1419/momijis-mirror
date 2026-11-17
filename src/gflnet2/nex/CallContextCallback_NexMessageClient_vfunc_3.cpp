// gflnet2::nex::CallContextCallback<gflnet2::nex::NexMessageClient> slot 3: call the NEX
// context callback. `this+4` is the object and `this+0xc` the adjusted
// member-function pointer; `this+0x10` is the single argument forwarded to it.
//
// C++ equivalent:
//   void CallContextCallback<T>::vfunc_3()
//   {
//     (this->pObject->*(this->pfn))(this->arg);
//   }
//
// Retail span 0x00579718..0x00579744 (44 bytes).
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackINS0_16NexMessageClientEE7vfunc_3Ev()
{
    ldr r1, [r0, #12]
    ldr r3, [r0, #4]
    ldr r2, [r0, #8]
    tst r1, #1
    add r3, r3, r1, asr #1
    beq |ptr_ready|
    ldr r1, [r3]
    ldr r2, [r1, r2]
|ptr_ready|
    ldr r1, [r0, #16]
    mov r0, r3
    bx r2
}
}
