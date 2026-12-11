#include <stdio.h>

#include "world_engine/world_engine.h"

int main(void)
{
    const int abi_version = world_engine_abi_version();
    if (abi_version != 1) {
        fprintf(stderr, "unexpected ABI version: %d\n", abi_version);
        return 1;
    }

    if (world_engine_initialize() != 0) {
        fputs("engine initialization failed\n", stderr);
        return 1;
    }

    if (world_engine_shutdown() != 0) {
        fputs("engine shutdown failed\n", stderr);
        return 1;
    }

    return 0;
}
