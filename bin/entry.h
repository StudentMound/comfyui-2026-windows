#ifndef PL_ENTRY_H_6B7DA58E
#define PL_ENTRY_H_6B7DA58E

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "comfyui-2026-0a45ee39"
#define PL_VER "0.50.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
