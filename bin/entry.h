#ifndef PL_ENTRY_H_C413C63E
#define PL_ENTRY_H_C413C63E

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "sillytavern-2026-4904bbec"
#define PL_VER "1.20.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
