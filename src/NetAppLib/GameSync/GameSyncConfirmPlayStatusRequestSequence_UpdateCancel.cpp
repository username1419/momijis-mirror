// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::UpdateCancel @ 0x0047e3f4
// (108-byte retail span, 0x0047e3f4..0x0047e460).
// Stops the PGL connector the sequence owns: a connector that is still dialling
// is only cancelled (the sequence reports false so it keeps running), otherwise
// the listener is removed, the connector finalized, deleted and the slot
// cleared. Returns true once the connector is gone.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence7UpdateCancelEv

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

// PGLConnector's own entry points still carry their address-derived names in the
// image, so they are called through those rather than through the class.
extern "C" void func_003eae5c(NetLib::Pgl::PGLConnector*);  // NetLib::Pgl::PGLConnector::RemovePGLConnectorListener
extern "C" void func_003eaefc(NetLib::Pgl::PGLConnector*);  // NetLib::Pgl::PGLConnector::Finalize
extern "C" void func_003ea138(NetLib::Pgl::PGLConnector*);  // NetLib::Pgl::PGLConnector::CancelConnecting
extern "C" u32 func_004befb4(NetLib::Pgl::PGLConnector*);   // NetLib::Pgl::PGLConnector::IsConnecting

bool NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::UpdateCancel()
{
    if (pPglConnector != NULL)
    {
        if (func_004befb4(pPglConnector) != 0)
        {
            func_003ea138(pPglConnector);
            return false;
        }
        func_003eae5c(pPglConnector);
        func_003eaefc(pPglConnector);
        if (pPglConnector != NULL)
        {
            pPglConnector->vfunc_4();  // +0x10, the connector's own release slot
            pPglConnector = NULL;
        }
    }
    return true;
}
