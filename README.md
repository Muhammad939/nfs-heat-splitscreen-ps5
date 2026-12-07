# NFS Heat — PS5 2-player split-screen (research scaffold)

Status: **scaffold only.** No game binary, no hook offsets, no injection code yet.

## Goal

Local 2-player split-screen for NFS Heat on a jailbroken PS5 (firmware to be confirmed), modelled on the behaviour of the PC Frosty mod for NFS Heat (nfsmods.xyz/mod/8134).

## Scope and constraints

- Userspace only. No kernel patches, no kernel access.
- Local / offline play only. No online, matchmaking or anti-cheat bypass.
- No game assets, dumps or copyrighted binaries are committed to this repo.
- Must fail safe: if a hook signature does not match the expected build, the injection does nothing and the game runs unmodified.
- Target firmware: **to be confirmed by owner** (currently listed as ≤13.60).

## Planned layout

```
nfs-heat-splitscreen/
  README.md              this file
  docs/
    re-notes.md          function addresses, calling conventions, pipeline diagram (after RE)
  injector/
    inject_elf.c         injection ELF: no-op stub now, hooks later
    Makefile
  harness/
    harness.md           how the loader is expected to work (design only for now)
  tools/
    ghidra/              headless Ghidra scripts (added when RE starts)
```

## Phases

1. **RE** — locate the frame tick, the render-target / viewport setup, the pad read, and the camera or scissor state set before the main pass. Ghidra headless is the planned tool.
2. **Injection ELF** — PIC shared object. Entry point checks the game's build signature; on mismatch it returns without touching anything.
3. **Harness** — loads the ELF into the game process and starts its entry point on a new thread. Resolves symbols from the game's own tables rather than hard-coded addresses, and aborts if the image hash does not match a known build.

## Open items (blocking)

- Owner-confirmed game version and firmware version.
- Confirmation that the game binary used is owned by the person running this, and used for local play only.
- Input binary for RE (not stored in this repo).
