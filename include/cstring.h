#pragma once
#include <nn/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* __aeabi_memclr(void* dest, u32 n);
void* __aeabi_memcpy(void* dest, const void* src, u32 n);
void* __aeabi_memset(void* dest, u32 n, int c);

// ARM armlib, both already ported: strlen @ 0x003010cc, strncat @ 0x00100c24.
u32 strlen(char const* str);
char* strncat(char* dest, char const* src, u32 count);

#ifdef __cplusplus
}
#endif

// s32 strncmp(const char* s1, const char* s2, u32 n);
