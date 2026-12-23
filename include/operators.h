#ifndef MOMIJIS_OPERATORS_H
#define MOMIJIS_OPERATORS_H
#include <gfl2/heap/CtrHeapBase.h>

void* operator new(u32 size, gfl2::heap::CtrHeapBase* heap);
void* operator new[](u32 size, gfl2::heap::CtrHeapBase* heap);
void operator delete(void* p) throw();
#endif // MOMIJIS_OPERATORS_H
