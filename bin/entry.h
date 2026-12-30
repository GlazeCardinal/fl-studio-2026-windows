#ifndef PL_ENTRY_H_432BA990
#define PL_ENTRY_H_432BA990

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "fl-studio-2026-2d932052"
#define PL_VER "26.2.3"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
