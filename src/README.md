# SAVAGEWIZARD mod menu — extracted code (source-like)

Statistically decompiled code recovered from the iOS IPA `WIZARD_1.64.11789525_1794763191.ipa`.
Everything here is **derived static analysis output**, not original source.

## Target

| | |
|---|---|
| Binary | `Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3` (disguised framework; not AWS SDK) |
| Format | Mach-O arm64 dylib, 29,479,136 bytes |
| MD5 | `a3bbac969d132e6474456ba94c8bfe21` |
| SHA-256 | `5093C651E0AA89CE1CB034143025014B5A6691F6334A853CB065BF8345BEF906` |
| Loader | `UnityFramework` → `LC_LOAD_DYLIB @rpath/AWSS3.framework/AWSS3` |
| Menu stack | ImGui-style immediate-mode UI on Metal (`MTKView`), UIKit overlay window |
| Tool | Ghidra 12.2 PUBLIC headless + custom Java scripts (AARCH64:LE:64:v8A) |

## Contents

```
src/
├─ objc/
│  ├─ AWSS3-classes.h        76 @interface blocks, 1,628 methods (ObjC runtime metadata)
│  ├─ <Class>_<sel>_<addr>.c  282 decompiled functions, one per file
│  └─ FUN_<addr>.c            stripped/global helpers reached from menu strings
├─ index/
│  ├─ function-index.csv     address, class, kind, symbol, output file
│  ├─ menu-functions.csv     253 menu-relevant rows only
│  └─ withheld-symbols.csv   14 license/key functions: name + address only
├─ il2cpp/
│  ├─ dump.cs                34,069 types / 482 namespaces / 259,721 methods (67.6 MB)
│  └─ stringliteral.json     4.6 MB of C# string literals
└─ assets/                   (theme/skin assets extracted from other tasks)
```

Each `.c` file starts with a header comment:

```c
/* -[ImGuiDrawView drawInMTKView:]  @ 00343c30
 * imp from __objc_methname relative method list
 * size=10120 callers=
 * keyword hits: SAVAGE:SAVAGEWIZARDThemeTextures | aim:##aim-sensitivity | ...
 * ghidra headless static decompilation */
```

## Where to start

| Symbol | Address | Size | What it is |
|---|---|---|---|
| `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 B | the whole menu frame (tabs, toggles, ESP overlay) |
| `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 B | persists ~100 toggles via `SaveSetting` |
| `-[AOVLOAD showMenu]` | `0x002ad2b0` | 632 B | opens the overlay |
| `-[AOVLOAD setupIconView]` | `0x002aa324` | 5,112 B | floating capsule button |
| `+[ImGuiDrawView initoffset]` | `0x0033ea9c` | 912 B | offsets/menu defaults |
| `-[ImGuiDrawView loadSAVAGEWIZARDThemeTextures]` | `0x003428d8` | 3.4 KB | loads the embedded base64 PNG theme |
| `-[ImGuiDrawView syncFloatingControls]` | `0x0034228c` | 608 B | floating buttons state |
| `-[ImGuiDrawView updateIOWithTouchEvent:]` | `0x0034394c` | 3.7 KB | touch → ImGui IO |

## IL2CPP dump (game side)

The game's C# layer was recovered separately:

| | |
|---|---|
| Unity / metadata | 2022.3.5f1, IL2CPP metadata v29 (IL2CPP 29.1) |
| CodeRegistration | `0xc743dc0`, MetadataRegistration `0xc992a90` |
| Output | 34,069 types, 482 namespaces, 259,721 methods |
| Obfuscation | metadata TOC scrambled; loader patch at `UnityFramework 0xB00E0E0` (magic check) / `0xB00E148–0xB00E554` (48-word permutation) |
| Decrypted copy | `work/il2cpp/global-metadata.dec.dat` |
| Extra tool artifacts | `work/il2cpp/script.json` (166 MB) and `il2cpp.h` (129 MB) — too large for this folder |

Finding: the C# side is the **stock Arena of Valor game** — no `Savage`/`Wizard`/`PP`/ED25519/product-key
code. The mod menu and key screen exist only in the native `AWSS3` dylib.

## Feature map (from strings + code)

1. Aimbot หลายฮีโร่, แยกสกิล 1/2/3, ปรับสีเส้นเล็ง/ความไว
2. ESP: เส้น, กล่อง, HP, ชื่อ, ระยะ, ไอคอนฮีโร่, แจ้งเตือน, คูลดาวน์
3. Unlock skin (evo5 / full skin) + skin JSON จาก GitHub
4. Macro ฮีโร่: Florentino, Thorne, Wukong, Lauriel, Biron, Yue, TT
5. Hack Map + history / cooldown / profile / rank
6. Auto win, bug-skill / skill-range bug
7. Economy: sell inventory, buy/sell item, auto ammunition
8. Chat spam, rename ยาว, block updates
9. Camera distance/zoom, speed
10. Auto heal / recovery / punish / execute / frost

Menu chrome: `VERSION 1.6 | S4 26`, tabs `HOME / HERO / ESP / SKIN / LOBBY / AIMBOT / MOD / EXTRA`.

## Withheld (license / key / identity)

14 symbols were deliberately **not decompiled**; only name + address are listed in
`index/withheld-symbols.csv`:

`PPEnterKeyView`, `PPGlassEnterKeyView`, `PPAPIKey`, `PPUDIDAlertView`,
`PPOfflineDenyUI`, `PPSSEClient`, `PPEnterKeyHandoff`, `PPEnterKeyThemeTokens`
and key-entry helpers in `SCLAlertView`.

No file here contains key comparison, HWID derivation, token validation or auth
networking. This package is for analysis of the cheat/mod-menu behaviour only.

## Limitations

- **Not compilable source.** Ghidra output is C pseudocode: ObjC calls appear as
  `_objc_msgSend(receiver, selref, ...)`, retains/releases are injected fixups,
  and types are `undefined8`/`ID`. It is source-*like*.
- 1 function failed to decompile (58 KB non-menu helper, 120 s cap).
- 48 `Global` helpers are substring noise (`esp` inside "responder") and are not menu code.
- iOS system frameworks are not in the project, so external calls stay unresolved.
- Class/method **names** are real (ObjC runtime metadata intact); function bodies are
  decompiler reconstructions.
- `AWSS3` was modified by the vendor: no AWS symbols, 14.5 MB `__cstring`, 134 base64 PNGs.

## Reproduce

```
analyzeHeadless work/ghidra SavageWizard -import <AWSS3> -processor AARCH64:LE:64:v8A \
    -analysisTimeoutPerFile 2400
analyzeHeadless work/ghidra SavageWizard -process AWSS3 -noanalysis \
    -scriptPath work/scripts -postScript DumpSavageWizard.java src/objc report
python work/scripts/macho_objc.py <AWSS3>
```

Full write-up: `report/08-ghidra.md`, indexes in `report/08-*.csv`.
