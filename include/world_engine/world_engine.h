#ifndef WORLD_ENGINE_WORLD_ENGINE_H
#define WORLD_ENGINE_WORLD_ENGINE_H

#ifdef __cplusplus
extern "C" {
#endif

#if defined(_WIN32)
#if defined(WORLD_ENGINE_BUILD)
#define WORLD_ENGINE_API __declspec(dllexport)
#else
#define WORLD_ENGINE_API __declspec(dllimport)
#endif
#elif defined(__GNUC__) || defined(__clang__)
#define WORLD_ENGINE_API __attribute__((visibility("default")))
#else
#define WORLD_ENGINE_API
#endif

/* Returns the C ABI version implemented by the Ada engine. */
WORLD_ENGINE_API int world_engine_abi_version(void);

/* Placeholder lifecycle calls; zero indicates success. */
WORLD_ENGINE_API int world_engine_initialize(void);
WORLD_ENGINE_API int world_engine_shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
