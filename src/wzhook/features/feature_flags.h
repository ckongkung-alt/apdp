#pragma once
// ============================================================================
// feature_flags.h - the AWSS3 flag block, reached from WZHook
// ============================================================================
//
// AWSS3 (the WIZARD binary) keeps every user-facing switch as a plain byte,
// float or int32 at a fixed offset from its own mach header. Writing that byte
// from another loaded image is the whole integration: AWSS3's code already
// reads it (its ESP loop, aim detour, camera detour, ...), so nothing has to be
// reimplemented here.
//
//     __data    0x01b73dec .. 0x01b74548   4 flags, file-initialised
//     __bss     0x01b7e720 .. 0x01b89aec  14 flags, zero at launch
//     __common  0x01b89af0 .. 0x01b8a968  58 flags, zero at launch
//
// Addresses below are copied from work/feature_master_table.json (which was
// re-derived from the loader FUN_0034001c / saver LuuChucNang / the ImGui call
// sites). Do not guess them: the block is not contiguous and not sorted, e.g.
// the "six ESP switches" are 0x1b8a659, 0x65a, 0x65b, 0x65c, 0x65d, 0x660 --
// NOT 0x65e/0x65f.
//
// One deliberate difference from the snippet in the agent brief: the base and
// the initialiser are declared `extern` here and defined once in wz_menu.mm
// instead of `static` per translation unit. With `static` every .mm gets its
// own copy, so a feature that forgets to call wz_init_base() reads offset 0 of
// the process and corrupts memory instead of failing loudly.
// ============================================================================

#include <stdint.h>
#include <string.h>
#include <mach-o/dyld.h>

#ifdef __cplusplus
extern "C" {
#endif

// Load address of the AWSS3 mach header (= its __TEXT, vmaddr 0), or 0 when
// AWSS3 is not loaded in this process.
extern uintptr_t g_awss3_base;

// Finds AWSS3 by dyld image name. Idempotent; must run before any flag access.
void wz_init_base(void);

#ifdef __cplusplus
}
#endif

// ---- accessors -------------------------------------------------------------

#define WZ_FLAG_BOOL(off)  (*(volatile uint8_t  *)(g_awss3_base + (off)))
#define WZ_FLAG_F32(off)   (*(volatile float    *)(g_awss3_base + (off)))
#define WZ_FLAG_I32(off)   (*(volatile int32_t  *)(g_awss3_base + (off)))
#define WZ_FLAG_PTR(type, off) ((type *)(uintptr_t)(g_awss3_base + (off)))

#define WZ_FLAGS_READY()   (g_awss3_base != 0)

// ---- ESP (page 2) ----------------------------------------------------------
#define CF_ESP_ENABLE     0x001b8a659u  // bool  "Enable ESP"      cf_ESPEnable
#define CF_ESP_LINE       0x001b8a65au  // bool  "Show Lines"      cf_PlayerLine
#define CF_ESP_BOX        0x001b8a65bu  // bool  "Show Boxes"      cf_PlayerBox
#define CF_ESP_HP         0x001b8a65cu  // bool  "Show Health"     cf_PlayerHeal
#define CF_ESP_ICONHERO   0x001b8a65du  // bool  "Show IconHero"   cf_PlayerName
#define CF_ESP_MINIMAP    0x001b8a65eu  // bool  "Show Minimap"    cf_ShowMinimap
#define CF_ESP_CIRCLE3D   0x001b8a65fu  // bool  "3D Circle"       cf_Circle3D
#define CF_ESP_DISTANCE   0x001b8a660u  // bool  "Show Distance"   cf_PlayerDistance
#define CF_ESP_ALERT      0x001b8a661u  // bool  "Show Alert"      cf_PlayerAlert
#define CF_ESP_ICONBT     0x001b8a663u  // bool  "Show Cooldown"   cf_ShowIconBT
#define CF_ESP_ICONBT_OFF 0x001b8a664u  // f32   cooldown ring x-offset, -100..100
#define CF_ESP_ELANDORR   0x001b743b0u  // bool  DEAD (blueprint section 14.2)
#define CF_MINIMAP_SCALE  0x001b73df0u  // f32   icon size 30..60 (default 42.838)

// ---- HackMap / lobby switches ---------------------------------------------
#define CF_HACKMAP        0x001b89de0u  // bool  cf_HackMap  (LOBBY row 0)
#define CF_SHOWHISTORY    0x001b89de1u  // bool  cf_ShowHistory
#define CF_SHOWCOOLDOWN   0x001b89de2u  // bool  cf_ShowTimeCD (LOBBY row 1)
#define CF_SHOWPROFILE    0x001b88bb0u  // bool  no persistence key at all
#define CF_AUTOWIN        0x001b89db0u  // bool  cf_AutoWin
#define CF_BUGSKILL       0x001b8a898u  // bool  cf_BugSkill
#define CF_SPAMCHAT       0x001b88b98u  // bool  cf_Spamchat
#define CF_RENAMELONG     0x001b88b9au  // bool  cf_DoiTenDai
#define CF_SELLINVENTORY  0x001b88b99u  // bool  cf_SellItemInBackPack
#define CF_STREAMERMODE   0x001b8a920u  // bool  cf_StreamerMode

// ---- Camera ---------------------------------------------------------------
#define CF_CAMERAS        0x001b73decu  // f32   third-person distance, default 0.6

// ---- AUTO page ------------------------------------------------------------
#define CF_AUTO_PUNISH    0x001b8a84au  // bool  cf_AutoTrungTri
#define CF_TT_ALL         0x001b8a84fu  // bool  cf_TTALL     (radio)
#define CF_TT_BUFF        0x001b8a84du  // bool  cf_TTBua     (radio)
#define CF_TT_BOSS        0x001b8a84eu  // bool  cf_TTBosst   (radio)
#define CF_AUTO_EXECUTE   0x001b8a849u  // bool  cf_AutoBocPha
#define CF_AUTO_FROST     0x001b8a848u  // bool  cf_AutoPhuTro
#define CF_AUTO_HEAL      0x001b8a84bu  // bool  row labelled "Auto Heal"      (key cf_AutoRecovery)
#define CF_AUTO_RECOVERY  0x001b8a84cu  // bool  row labelled "Auto Recovery"  (key cf_AutoHeal)
#define CF_EXECUTE_HP     0x001b8a854u  // f32   0..100  default 13.72
#define CF_FROST_HP       0x001b8a850u  // f32   0..100  default 54
#define CF_HEAL_HP        0x001b8a85cu  // f32   0..100  default 30
#define CF_RECOVERY_HP    0x001b8a860u  // f32   0..100  default 30

// ---- AIM page -------------------------------------------------------------
#define CF_AIM_ENABLE     0x001b8a640u  // bool  cf_AimSkill (gates the whole page)
#define CF_AIM_SKILL1     0x001b8a641u  // bool
#define CF_AIM_SKILL2     0x001b8a642u  // bool
#define CF_AIM_SKILL3     0x001b8a643u  // bool
#define CF_AIM_TYPE       0x001b8a648u  // i32   0..3 target priority
#define CF_AIM_RANGE      0x001b8a64cu  // f32   0..200
#define CF_AIM_SPEED      0x001b8a650u  // f32   0..5
#define CF_HEROSET        0x001b8a89cu  // i32   0..11 hero preset
#define CF_SHOWAIMBUTTON  0x001b89a28u  // bool  floating aim button

// ---- SKIN page ------------------------------------------------------------
#define CF_UNLOCKSKIN     0x001b89de3u  // bool
#define CF_UNLOCKEVO5     0x001b89de4u  // bool
#define CF_FULLSKIN       0x001b89de6u  // bool

// ---- HERO page ------------------------------------------------------------
#define CF_AUTO_FLORENTINO 0x001b8a600u // bool
#define CF_FLO_SKILL1      0x001b8a611u // bool
#define CF_FLO_SKILL3      0x001b8a620u // bool
#define CF_AUTO_THORNE     0x001b8a538u // bool  (gates the ammo dropdowns)
#define CF_AUTO_AMMO       0x001b8a539u // bool
#define CF_AMMO_SKILL1     0x001b8a53cu // i32   0..6
#define CF_COMBO1_BTN      0x001b89dbcu // bool
#define CF_COMBO2_BTN      0x001b89dbdu // bool
#define CF_AUTO_WUKONG     0x001b8a540u // bool
#define CF_AUTO_LAURIEL    0x001b8a541u // bool
#define CF_AUTO_BIRON      0x001b8a542u // bool
#define CF_AUTO_BILLOW     0x001b8a543u // bool
#define CF_AUTO_ZATA       0x001b89dbeu // bool
#define CF_AUTO_YUE        0x001b89dbfu // bool  DEAD (blueprint section 14.3)

// ---- floating buttons / shop / ammunition (used by wz_auto and wz_skin) ----
#define CF_SHOWBUTTON_TT  0x001b89a29u  // bool  cf_ShowButtonTT   (floating punish)
#define CF_SHOP_BUTTON    0x001b89a2au  // bool  cf_ShowButtonBUY  (floating shop)
#define CF_FLO_BUTTON     0x001b89a2bu  // bool  cf_ShowButtonAutoFlo
#define CF_SHOP_BUYSELL   0x001b8a7d3u  // bool  cf_muaitem
#define CF_SHOP_FULLSLOT  0x001b8a7d2u  // bool  cf_fullslot
#define CF_COMBO1_AMMO    0x001b89db4u  // i32   cf_combo1BulletType 0..6
#define CF_COMBO2_AMMO    0x001b89db8u  // i32   cf_combo2BulletType 0..6

// ---- kept for reference, not drawn by wz_menu -----------------------------
#define CF_AIMLINE_R       0x001b898c0u // f32 RGBA of the aim line
#define CF_AIMLINE_G       0x001b898c4u
#define CF_AIMLINE_B       0x001b898c8u
#define CF_AIMLINE_A       0x001b898ccu // DEAD (only the picker's alpha bar)
#define CF_KILLNOTIFY_SKIN 0x001b89a88u // i32 cf_tbdiet
#define CF_BUTTON_SKIN     0x001b89a8cu // i32 cf_nbam
#define CF_MINION_SKIN     0x001b74548u // i32 cf_Iuno, default 93000
