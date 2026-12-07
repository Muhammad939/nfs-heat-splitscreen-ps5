# RE notes — NFS Heat (PS5)

Empty until the game binary is provided and analysed.

## Inputs needed

- Game ELF / decrypted module (not stored in this repo).
- Exact game version and firmware version.

## Per-frame pipeline (to fill in)

| Stage | Function | Address | Calling convention | Notes |
|---|---|---|---|---|
| Frame tick | TBD | TBD | TBD | |
| Render target / swapchain setup | TBD | TBD | TBD | |
| Pad read | TBD | TBD | TBD | |
| Camera / scissor setup | TBD | TBD | TBD | |
| Main render pass | TBD | TBD | TBD | |

## Build signature

TBD — bytes and offsets used by `build_matches()` in `injector/inject_elf.c`.
