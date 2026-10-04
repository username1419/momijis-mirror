#pragma once
#include <nn/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* __aeabi_memclr(void* dest, u32 n);
void* __aeabi_memcpy(void* dest, const void* src, u32 n);

#ifdef __cplusplus
}
#endif

// char * strncat(char *dest, const char *src, u32 n);
// s32 strncmp(const char* s1, const char* s2, u32 n);
// u32 strlen(const char* str);
