/*
 * NFS Heat split-screen injector — scaffold.
 *
 * Current behaviour: a no-op. The entry point does nothing that changes game
 * state. Hooks are added only after the RE notes (docs/re-notes.md) confirm
 * the build signature and hook sites for the exact game version.
 *
 * Fail-safe rule: any mismatch returns immediately and leaves the game alone.
 */

#include <stdint.h>
#include <stddef.h>

/* Build signature of the one game version this injector is written for.
 * Filled in after RE. Zero means "not yet known", which disables all hooks. */
#define EXPECTED_BUILD_HASH 0x0000000000000000ULL

static int build_matches(void)
{
    /* Placeholder: real check hashes known code bytes at known offsets. */
    return EXPECTED_BUILD_HASH != 0;
}

/* Entry point called by the harness on a new thread. */
int nfs_split_entry(void *arg)
{
    (void)arg;

    if (!build_matches()) {
        /* Unknown build or RE not finished: do nothing. */
        return 0;
    }

    /* Hook installation goes here once docs/re-notes.md is filled in. */
    return 0;
}
