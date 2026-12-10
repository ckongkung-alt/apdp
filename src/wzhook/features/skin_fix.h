#pragma once
// skin_fix: complete fix for WIZARD v12's hero-skin blacklist bug.
//
// WIZARD forces IsHaveHeroSkin / IsCanUseSkin / GetHeroWearSkinId and rewrites
// the wear id after COMDT_HERO_COMMON_INFO.unpack, but three defects let 54
// skins that have no asset get forced anyway -> MD5 mismatch -> kicked to the
// AI room. This feature writes the dead gate byte, replaces the three
// predicates with corrected versions and drops a blacklisted skin id right
// after unpack. See skin_fix.mm for the offsets and the hook mechanism.
bool feature_skin_fix_install(void);
