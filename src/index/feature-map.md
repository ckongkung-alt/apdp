# Feature → function map — SAVAGEWIZARD / AWSS3

Static, artifact-only index built from the 282 decompiled functions in `src/objc/`, `function-index.csv`, `menu-functions.csv` and `AWSS3-classes.h`. Every address is an `AWSS3` file/virtual address as recorded by the Ghidra dump. No binary was opened for this map.

**Read me first:** scoring is keyword/string based, not semantic. `drawInMTKView:`, `LuuChucNang` and `FUN_00352700` are menu surfaces that *mention* many features; they are not proof that the gameplay logic lives there. See `report/22-feature-map.md` for method and caveats.

## Coverage

| Feature group | Picks | Top score | Top function |
|---|---:|---:|---|
| Aimbot | 3 | 60.0 | `FUN_0034dd94` @ `0x0034dd94` |
| ESP | 3 | 57.0 | `+[ImGuiDrawView LuuChucNang]` @ `0x0033ee2c` |
| Skin unlock | 3 | 42.5 | `-[ImGuiDrawView drawInMTKView:]` @ `0x00343c30` |
| Hero macros | 3 | 141.0 | `-[ImGuiDrawView drawInMTKView:]` @ `0x00343c30` |
| HackMap/info | 3 | 41.0 | `+[ImGuiDrawView LuuChucNang]` @ `0x0033ee2c` |
| AutoWin/bug-skill | 2 | 33.5 | `+[ImGuiDrawView LuuChucNang]` @ `0x0033ee2c` |
| Economy | 3 | 39.0 | `-[ImGuiDrawView drawInMTKView:]` @ `0x00343c30` |
| Chat/rename | 2 | 33.0 | `FUN_00352700` @ `0x00352700` |
| Camera/speed | 2 | 18.5 | `FUN_00352700` @ `0x00352700` |
| Auto heal/punish | 3 | 91.0 | `-[ImGuiDrawView drawInMTKView:]` @ `0x00343c30` |
| UI/floating menu | 3 | 41.0 | `-[AOVLOAD handleSingleTap]` @ `0x002acc60` |
| Settings persistence | 3 | 21.0 | `+[ImGuiDrawView LuuChucNang]` @ `0x0033ee2c` |
| Metal/ImGui backend | 3 | 29.0 | `-[MetalContext setupRenderState:commandBuffer:commandEncoder:renderPipelineState:vertexBuffer:vertexBufferOffset:]` @ `0x0031ca38` |

**Total:** 36 ranked rows across 13 groups. Three groups have only two independent functions after excluding cross-group false positives (AutoWin/bug-skill, Chat/rename, Camera/speed); no third row was padded with a zero-evidence function.

## How to read a row

- **Score** = sum of weighted keyword/string hits (multi-word feature phrases weigh more than generic words).
- **Confidence** is a coarse label: `high` = several distinctive feature strings/keys; `medium` = one distinctive phrase plus symbol/context; `low` = a single shared label.
- **Evidence** quotes the recovered CFString/key/selector text, not a claim about runtime behaviour.
- Paths in the **File** column are clickable and relative to this file (`src/index/`).

## Aimbot

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `FUN_0034dd94` | `0x0034dd94` | 1,236 | [FUN_0034dd94_0034dd94.c](../objc/FUN_0034dd94_0034dd94.c) | 60.0 | high | ENABLE AIMBOT; AIM SKILL 1/2/3; Show Aim Button; ##enable-aimbot; ##enable-aimbot-animation; caller drawInMTKView: |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 53.0 | high | keys AimSkill, AimSkill1-3, AimType, DoLechAim, AimLine Red/Green/Blue/Alpha; persisted via SaveSetting |
| 3 | `FUN_0034e2b4` | `0x0034e2b4` | 548 | [FUN_0034e2b4_0034e2b4.c](../objc/FUN_0034e2b4_0034e2b4.c) | 17.0 | medium | Aim Line Color; ##aim-line-color; ##aim-line-color-picker; ##color; called by FUN_0034dd94 |

## ESP

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 57.0 | high | keys ESPEnable, PlayerLine, PlayerBox, PlayerHeal, PlayerName, PlayerDistance, PlayerAlert, ShowIconBT, Circle3D |
| 2 | `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 | [ImGuiDrawView_drawInMTKView__00343c30.c](../objc/ImGuiDrawView_drawInMTKView__00343c30.c) | 53.0 | high | labels Enable ESP, Show Lines/Boxes/Health/IconHero/Distance, 3D Circle, Show Alert, Show Cooldown, Show Minimap |
| 3 | `FUN_00352700` | `0x00352700` | 1,252 | [FUN_00352700_00352700.c](../objc/FUN_00352700_00352700.c) | 4.5 | low | label Show Cooldown only; weak cooldown-ESP overlap with HackMap |

## Skin unlock

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 | [ImGuiDrawView_drawInMTKView__00343c30.c](../objc/ImGuiDrawView_drawInMTKView__00343c30.c) | 42.5 | high | labels Unlock Skins, Unlock Evo 5, Full Skin; SKIN tab controls |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 36.0 | high | keys Unlockskin, UnlockEvo5, FullSkin |
| 3 | `FUN_0034cd04` | `0x0034cd04` | 1,436 | [FUN_0034cd04_0034cd04.c](../objc/FUN_0034cd04_0034cd04.c) | 32.5 | high | labels Kill Notification Skin, Button Skin, Minion Skin; skin names Mail of Pain, Stealth Crossbow; remote JSONs per 04-network.md §3.1 |

## Hero macros

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 | [ImGuiDrawView_drawInMTKView__00343c30.c](../objc/ImGuiDrawView_drawInMTKView__00343c30.c) | 141.0 | high | labels Auto Florentino/Thorne/Wukong/Lauriel/Biron/Billow/Zata/Yue, Auto Skill 1/3, combo/ammunition |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 133.0 | high | keys autoWukong/Lauriel/Biron/Billow/Zata/YueEnabled, FlorentinoSkill1/3, ThorneBulletCombo, autoflo |
| 3 | `-[ImGuiDrawView initImageTexture:]` | `0x0032f2e4` | 4,468 | [ImGuiDrawView_initImageTexture__0032f2e4.c](../objc/ImGuiDrawView_initImageTexture__0032f2e4.c) | 27.0 | medium | hero texture keys Thorne, Wukong, Lauriel, Biron, Billow, zata, Florentino |

## HackMap/info

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 41.0 | high | keys HackMap, ShowHistory, ShowTimeCD, ShowMinimap, ShowSkillEland |
| 2 | `FUN_00352700` | `0x00352700` | 1,252 | [FUN_00352700_00352700.c](../objc/FUN_00352700_00352700.c) | 36.0 | high | labels Hack Map, Show Cooldown, Show Profile, Show History; HOME banner |
| 3 | `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 | [ImGuiDrawView_drawInMTKView__00343c30.c](../objc/ImGuiDrawView_drawInMTKView__00343c30.c) | 20.5 | medium | labels Show Minimap, Show Cooldown, Show S2 Eland; ##cooldown-icon-offset |

## AutoWin/bug-skill

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 33.5 | high | keys AutoWin, BugSkill |
| 2 | `FUN_00352700` | `0x00352700` | 1,252 | [FUN_00352700_00352700.c](../objc/FUN_00352700_00352700.c) | 33.5 | high | labels Auto Win, Bug Skill; HOME panel |

## Economy

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 | [ImGuiDrawView_drawInMTKView__00343c30.c](../objc/ImGuiDrawView_drawInMTKView__00343c30.c) | 39.0 | high | labels Buy & Sell Item, Full slot, Auto Ammunition, Combo 1/2 Ammunition |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 23.5 | high | keys SellItemInBackPack, muaitem, fullslot |
| 3 | `FUN_00352700` | `0x00352700` | 1,252 | [FUN_00352700_00352700.c](../objc/FUN_00352700_00352700.c) | 20.0 | high | label Sell Inventory |

## Chat/rename

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `FUN_00352700` | `0x00352700` | 1,252 | [FUN_00352700_00352700.c](../objc/FUN_00352700_00352700.c) | 33.0 | high | labels Chat Spam, Rename Long |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 19.5 | high | keys Spamchat, DoiTenDai (rename) |

## Camera/speed

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `FUN_00352700` | `0x00352700` | 1,252 | [FUN_00352700_00352700.c](../objc/FUN_00352700_00352700.c) | 18.5 | high | labels ##camera-home, Camera, Distance; "Camera hook unavailable..." message |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 17.5 | medium | keys Cameras, Maxscale, KhoangCach (distance) |

## Auto heal/punish

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `-[ImGuiDrawView drawInMTKView:]` | `0x00343c30` | 10,120 | [ImGuiDrawView_drawInMTKView__00343c30.c](../objc/ImGuiDrawView_drawInMTKView__00343c30.c) | 91.0 | high | labels Auto Punish, Auto Execute, Auto Frost, Auto Heal, Auto Recovery; ##execute-hp/##frost-hp/##heal-hp/##recovery-hp |
| 2 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 67.0 | high | keys AutoHeal, AutoRecovery, AutoPhuTro, AutoBocPha, AutoTrungTri, MyHP, EnemyHP, hphm, hpcc |
| 3 | `-[ImGuiDrawView syncFloatingControls]` | `0x0034228c` | 608 | [ImGuiDrawView_syncFloatingControls_0034228c.c](../objc/ImGuiDrawView_syncFloatingControls_0034228c.c) | 3.5 | low | selector savagewizardPunishButton; floating Punish button sync only; weak |

## UI/floating menu

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `-[AOVLOAD handleSingleTap]` | `0x002acc60` | 1,356 | [AOVLOAD_handleSingleTap_002acc60.c](../objc/AOVLOAD_handleSingleTap_002acc60.c) | 41.0 | high | header hits showMenu/hideMenu/menuCapsule*; opens/closes overlay on capsule tap |
| 2 | `-[AOVLOAD setupIconView]` | `0x002aa324` | 5,112 | [AOVLOAD_setupIconView_002aa324.c](../objc/AOVLOAD_setupIconView_002aa324.c) | 33.5 | high | menuCapsule* keyword hits; builds floating capsule icon (5,112 B) |
| 3 | `-[AOVLOAD refreshMenuCapsule]` | `0x002abf04` | 1,208 | [AOVLOAD_refreshMenuCapsule_002abf04.c](../objc/AOVLOAD_refreshMenuCapsule_002abf04.c) | 22.5 | high | menuCapsuleLabel/Open; refreshes capsule state |

## Settings persistence

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `+[ImGuiDrawView LuuChucNang]` | `0x0033ee2c` | 4,240 | [ImGuiDrawView_cls_LuuChucNang_0033ee2c.c](../objc/ImGuiDrawView_cls_LuuChucNang_0033ee2c.c) | 21.0 | high | LuuChucNang persists 74 keys via SaveSetting saveBool/saveInt/saveFloat:forKey: |
| 2 | `+[ImGuiDrawView LoadChucNang]` | `0x0033fff4` | 40 | [ImGuiDrawView_cls_LoadChucNang_0033fff4.c](../objc/ImGuiDrawView_cls_LoadChucNang_0033fff4.c) | 17.0 | medium | LoadChucNang loads persisted feature flags (40 B trampoline) |
| 3 | `-[SaveSetting saveValue:forKey:]` | `0x002b0e94` | 504 | [SaveSetting_saveValue_forKey__002b0e94.c](../objc/SaveSetting_saveValue_forKey__002b0e94.c) | 14.5 | medium | SaveSetting core value writer used by saveBool/saveInt/saveFloat |

## Metal/ImGui backend

| Rank | Function | Address | Size | File | Score | Conf. | Evidence |
|---:|---|---|---:|---|---:|---|---|
| 1 | `-[MetalContext setupRenderState:commandBuffer:commandEncoder:renderPipelineState:vertexBuffer:vertexBufferOffset:]` | `0x0031ca38` | 540 | [MetalContext_setupRenderState_commandBuffer_commandEncoder_renderPipelineState_vertexBuffer_vertexBu_0031ca38.c](../objc/MetalContext_setupRenderState_commandBuffer_commandEncoder_renderPipelineState_vertexBuffer_vertexBu_0031ca38.c) | 29.0 | high | selector setupRenderState:commandBuffer:commandEncoder:renderPipelineState:vertexBuffer:vertexBufferOffset: |
| 2 | `-[MetalContext renderDrawData:commandBuffer:commandEncoder:]` | `0x0031cc9c` | 1,408 | [MetalContext_renderDrawData_commandBuffer_commandEncoder__0031cc9c.c](../objc/MetalContext_renderDrawData_commandBuffer_commandEncoder__0031cc9c.c) | 24.5 | high | selector renderDrawData:commandBuffer:commandEncoder: |
| 3 | `-[MetalContext _renderPipelineStateForFramebufferDescriptor:device:]` | `0x0031beec` | 2,368 | [MetalContext__renderPipelineStateForFramebufferDescriptor_device__0031beec.c](../objc/MetalContext__renderPipelineStateForFramebufferDescriptor_device__0031beec.c) | 24.0 | high | selector _renderPipelineStateForFramebufferDescriptor:device: |

## Cross-cutting functions

| Function | Groups where it is top-3 | Address | Why it dominates |
|---|---|---|---|
| `+[ImGuiDrawView LuuChucNang]` | 11 of 13 | `0x0033ee2c` | Persists ~74 feature keys; its key list is the broadest feature vocabulary in the dump. |
| `-[ImGuiDrawView drawInMTKView:]` | 6 | `0x00343c30` | 10,120 B frame renderer containing most visible ESP/macro/aim labels. |
| `FUN_00352700` | 6 | `0x00352700` | HOME banner/quick-toggle panel; carries HackMap/AutoWin/Chat/Camera/Economy labels. |
| `FUN_0034dd94` | 1 (Aimbot) | `0x0034dd94` | Dedicated aimbot section: ENABLE AIMBOT, AIM SKILL 1–3. |
| `FUN_0034cd04` | 1 (Skin) | `0x0034cd04` | Dedicated skin section: kill-notification/button/minion skins. |

`LuuChucNang` being top-3 for 11 groups is a **concentration warning**, not a feature claim: it is the settings table, so it repeats every feature key. Use the group-specific rows first when navigating.

## Quick navigation

- Aimbot section: `FUN_0034dd94` → `FUN_0034e2b4` → `drawInMTKView:` aim-range/sensitivity block.
- ESP: `LuuChucNang` keys → `drawInMTKView:` labels → `FUN_00352700` cooldown label.
- Skin: `drawInMTKView:` SKIN tab → `LuuChucNang` keys → `FUN_0034cd04` skin assets.
- UI overlay: `AOVLOAD` capsule chain (`handleSingleTap` → `setupIconView` → `refreshMenuCapsule`).
- Persistence: `LuuChucNang` / `LoadChucNang` → `SaveSetting saveValue:forKey:`.

## Related

- Method, caveats and no-keyword flags: [`report/22-feature-map.md`](../../report/22-feature-map.md)
- Raw index: [`function-index.csv`](function-index.csv) · [`menu-functions.csv`](menu-functions.csv)
- Ghidra narrative: [`report/08-ghidra.md`](../../report/08-ghidra.md)
