// app::util::app_rendering_manager_internal::PokeModelRenderingPipeLine::ReleaseAndDelete
// @ 0x00316844 (16-byte retail span, 0x00316844..0x00316854).
//
// Deleting form of the pipeline teardown, vtable slot +0x04: it runs the
// complete-object teardown in slot 0 and then frees the object through _ZdlPv.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine16ReleaseAndDeleteEv
//
// Lane: asm. The slot is pinned as ReleaseAndDelete rather than as a D0 destructor, and
// no C++ member definition mangles to that name; PokeModelRenderingPipeLine also
// has no header in this tree, so `this` has no class to call slot 0 through.
//
// C++ equivalent:
//   void PokeModelRenderingPipeLine::ReleaseAndDelete()   // deleting form
//   {
//       vfunc_0();
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine16ReleaseAndDeleteEv()
{
    IMPORT _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine7ReleaseEv
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine7ReleaseEv
    pop {r4, lr}
    b _ZdlPv
}
}
