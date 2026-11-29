#ifndef MOMIJIS_NETLIB_HTTP_NEXHTTPCONNECTION_H
#define MOMIJIS_NETLIB_HTTP_NEXHTTPCONNECTION_H

#include <nn/types.h>

// NetLib::HTTP::NexHttpConnection: one HTTP connection of the NEX layer. The
// response object is embedded at +0x04 (secondary vtable groups at 0x0064bcf0..),
// which is why the class's own slot +0x00 hands the call over to it.
//
// Primary vtable slots:
//   +0x00 vfunc_0 0x003ec2c0  forwards to the embedded response's slot 0
//   +0x04 vfunc_1 0x003ec2a8
//   +0x08 vfunc_2 0x003ebd9c
//   +0x0c vfunc_3 0x001cf198
//   +0x10 vfunc_4 0x003ec220
//   +0x14 vfunc_5 0x003ebf78
namespace NetLib
{
namespace HTTP
{
// The response half of the connection. Only its slot 0 is used by this tree so
// far; retail's copy at 0x003ec2c0 is reached through it.
class NexHttpResponse
{
public:
    virtual NexHttpResponse* vfunc_0(void); // +0x00
    virtual void vfunc_1(void);             // +0x04
    virtual void vfunc_2(void);             // +0x08

private:
    u8 m_unk04[0x04]; // 0x04
};

class NexHttpConnection
{
public:
    // Retail's return in r0 is the embedded response's result rewound by 4, so
    // the slot returns the connection pointer (a covariant-return forwarder).
    virtual NexHttpConnection* vfunc_0(void); // +0x00 0x003ec2c0
    virtual void vfunc_1(void);               // +0x04 0x003ec2a8
    virtual void ApplyToRequest(void);               // +0x08 0x003ebd9c
    virtual void SetOutFlag(void);               // +0x0c 0x001cf198
    virtual void SetHandle(void);               // +0x10 0x003ec220
    virtual void AppendData(void);               // +0x14 0x003ebf78

private:
    NexHttpResponse m_response; // 0x04
};
} // namespace HTTP
} // namespace NetLib

#endif // MOMIJIS_NETLIB_HTTP_NEXHTTPCONNECTION_H
