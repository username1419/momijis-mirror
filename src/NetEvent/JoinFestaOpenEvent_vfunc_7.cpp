// NetEvent::JoinFestaOpenEvent::vfunc_7 @ 0x00485280 (retail span
// 0x00485280..0x004852c0, 64 bytes).
// Slot +0x1c: after the event body's opening steps it clears the field at
// +0x128 of the event body's owner, then hands control to the JoinFesta packet
// manager so the open request can be reported.
//
// Image symbol: _ZN8NetEvent18JoinFestaOpenEvent7vfunc_7EPv
//
// Lane: asm, pinned arity. The symbol ends in `Ev` but retail reads its argument
// from r1 (`mov r4, r1`) and dereferences +0x24/+0x128 through it. Declaring that
// parameter in C++ would rename the symbol to `...7vfunc_7EPv` and break the
// `:gdef:` pin. The closing `mov r0, r0` is the interworking no-op armcc leaves
// for the void return.
//
// C++ equivalent:
//   void JoinFestaOpenEvent::vfunc_7(void* pArg)   // pinned as ...Ev
//   {
//       func_0048739c();
//       func_0048f208(SingletonAccessor<JoinFestaPersonalDataManager>::GetInstance());
//       func_00481570();
//       func_0048c90c(SingletonAccessor<JoinFestaAttractionManager>::GetInstance());
//       pArg->pOwner24->unk128 = 0;
//       func_0040586c(pArg->pOwner24);
//       SingletonAccessor<JoinFestaPacketManager>::GetInstance();
//   }
extern "C"
{
__asm void _ZN8NetEvent18JoinFestaOpenEvent7vfunc_7EPv()
{
    IMPORT func_0048739c
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_0048f208
    IMPORT func_00481570
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    IMPORT func_0048c90c
    IMPORT func_0040586c
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    push {r4, lr}
    mov r4, r1
    bl func_0048739c
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    bl func_0048f208
    bl func_00481570
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    bl func_0048c90c
    ldr r0, [r4, #36]
    mov r1, #0
    str r1, [r0, #296]
    ldr r0, [r4, #36]
    bl func_0040586c
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    pop {r4, lr}
    mov r0, r0
}
}
