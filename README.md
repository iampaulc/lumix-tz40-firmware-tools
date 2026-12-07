# Lumix DMC-TZ40 (ZS30) — Firmware Analysis (Read-Only)

- **Firmware**: `TZ40_V13.bin (v1.30 / 0x0130)`
- **Format / Security**: encMode=3 / hashMode=3 (ECDSA P-256 signed)
- **Partitions**: 27 partitions (7 plain `flg=2`, 20 encrypted `flg=3`)
- **Status**: **Read-Only** — Container & partition table inspected with [open-camera-firmware](https://github.com/iampaulc/open-camera-firmware). Plain `flg=2` partitions unpacked and exported via Ghidra headless; `flg=3` code partitions require the per-model AES-128 key (and ECDSA P-256 blocks custom flashing).
