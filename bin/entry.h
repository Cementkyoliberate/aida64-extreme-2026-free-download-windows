#ifndef PL_ENTRY_H_C24AB178
#define PL_ENTRY_H_C24AB178

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "aida64-2026-70980ba0"
#define PL_VER "8.50.8600"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
