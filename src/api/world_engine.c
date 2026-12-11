#include "world_engine/world_engine.h"

/* Implemented in Ada; the public C ABI remains the stable wrapper boundary. */
extern int world_engine_ada_abi_version(void);
extern int world_engine_ada_initialize(void);
extern int world_engine_ada_shutdown(void);

int world_engine_abi_version(void)
{
	return world_engine_ada_abi_version();
}

int world_engine_initialize(void)
{
	return world_engine_ada_initialize();
}

int world_engine_shutdown(void)
{
	return world_engine_ada_shutdown();
}
