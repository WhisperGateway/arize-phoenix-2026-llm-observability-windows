#ifndef PL_ENTRY_H_99AC600B
#define PL_ENTRY_H_99AC600B

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "arize-phoenix-2026-203cb17d"
#define PL_VER "23.5.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
