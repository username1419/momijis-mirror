// __ctr_start @ 0x00100000 (36-byte retail span, 0x00100000..0x00100024).
// The boot entry the CTR loader jumps to: it runs the eight bring-up calls in
// retail's order and hands the processor to nn::svc::ExitProcess, so the span is
// nine call words and the function never returns.
//
// Image symbol: __ctr_start
//
// Lane: asm. nninitStartUp is a Thumb function and retail's call word is an
// interworking `blx` (0x100010 = 0xfa0003b6). A C++ call to the same function
// compiles to `bl` (0xeb...): armcc leaves the opcode in the object and the
// linker only fills the 24-bit offset, so the word can never match. The rest of
// the chain is expressible, but the section is one TU and the opcode decides it.
// __cpp_initialize__aeabi_ is noped out in the retail crt0, so it is not called.
#include <nn/svc/svc.h>

extern "C" void nninitRegion();
extern "C" void _fp_init();
extern "C" void nninitLocale();
extern "C" void nninitSystem();
extern "C" void nninitStartUp();
extern "C" void nninitCallStaticInitializers();
extern "C" void nninitSetup();
extern "C" void nnMain();

// clang-format off
extern "C" __asm void __ctr_start()
{
    bl __cpp(nninitRegion)
    bl __cpp(_fp_init)
    bl __cpp(nninitLocale)
    bl __cpp(nninitSystem)
    // nninitStartUp is a Thumb function; the retail crt0 calls it with blx
    blx __cpp(nninitStartUp)
    bl __cpp(nninitCallStaticInitializers)
    bl __cpp(nninitSetup)
    bl __cpp(nnMain)
    b __cpp(nn::svc::ExitProcess)
}
// clang-format on
