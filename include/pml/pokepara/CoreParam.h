#ifndef MOMIJIS_PML_POKEPARA_COREPARAM_H
#define MOMIJIS_PML_POKEPARA_COREPARAM_H

// pml::pokepara::CoreParam (typeinfo 0x00625190, vtable 0x00647378).
//
// Layout (retail offsets): +0x4 and +0x8 are two owned heap blocks (deleted by
// the destructor), +0xc is the packed parameter block
// (CoreData*, byte +0xc "dirty", byte +0xd "fast mode").
namespace pml
{
    namespace pokepara
    {
        class CoreParam
        {
        public:
            virtual void vfunc_0(void* pData);        // +0x0  copy a raw core in
            virtual ~CoreParam();                     // +0x4 complete, +0x8 deleting
        };
    }
}

#endif // MOMIJIS_PML_POKEPARA_COREPARAM_H
