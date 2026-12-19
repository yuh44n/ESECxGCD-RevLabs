# ESECxGCD Bootcamp — Reverse Engineering Labs

Hands-on reverse engineering labs and exercises prepared for the **ESECxGCD Bootcamp**.

> **Note:** Solve scripts are intentionally excluded from this repository.

## Repository Structure

```text
RevLabs/
├── session1/           # Intro to Reverse Engineering (C / PE binaries)
│   ├── lab1/           # Basic string comparison
│   ├── lab2/           # XOR-encrypted password check
│   ├── lab3/           # Character-by-character ASCII check
│   ├── lab4/           # Hidden function & XOR decoding
│   └── lab5/           # UPX-packed binary & split password
├── session2/           # x86 Assembly, Patching & Android Intro
│   ├── assembly/       # x86 16-bit assembly examples (arithmetic, bitwise, calls, jumps, flags)
│   ├── patching/       # Binary patching labs (LicenseCheck, TsnaHh)
│   └── android-lab/    # Android reverse engineering APK (kitab_lwasaft.apk)
└── session3/           # Android Dynamic Analysis (Frida)
    ├── lab1/           # Challenge 0x1.apk
    └── lab2/           # esecxgcd.apk
```

## Sessions Overview

### Session 1 — Static & Basic Binary Analysis
Five introductory Windows C/PE labs progressing from plain string comparisons and XOR encoding to hidden functions and packed binaries.

### Session 2 — Assembly, Patching & Android
- **`assembly/`**: Short 16-bit x86 `.asm` examples covering registers/arithmetic (`bsmlah.asm`), procedures (`Call.asm`), bitwise operations (`AND-OR-XOR-NOT-SHL-SHR.asm`), conditional jumps (`Conditional Jump.asm`), and CPU flags (`ZeroCarry(doz ncarrik fvalo).asm`).
- **`patching/`**: Patching challenges (`LicenseCheck.c`, `TsnaHh.c`, `TsnaHh.exe`).
- **`android-lab/`**: Android APK lab (`kitab_lwasaft.apk`).

### Session 3 — Mobile Reverse Engineering (Frida)
Two Android APK labs focused on runtime hooking and dynamic analysis (`Challenge 0x1.apk` and `esecxgcd.apk`).

## Recommended Tools
- **Static analysis:** Ghidra, IDA Free, Binary Ninja, `strings`, `objdump`, UPX
- **Dynamic analysis / Debugging:** x64dbg, GDB
- **Android / Mobile:** jadx, apktool, Frida, adb
- **Assembly:** emu8086 / NASM
