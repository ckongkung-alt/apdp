/* -[InternalFPSMonitor start]  @ 0031a298
 * imp from __objc_methname relative method list
 * size=296 callers=FUN_0031a214
 * ghidra headless static decompilation */


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0031a330) */
/* Function Stack Size: 0x10 bytes */

void InternalFPSMonitor::start(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  float fVar2;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    IVar1 = CADisplayLink::displayLinkWithTarget_selector_
                      ((ID)PTR__OBJC_CLASS___CADisplayLink_0173f1a8,
                       PTR_s_displayLinkWithTarget_selector__0173e490,param_1,PTR_s_tick__0173e488);
    *(ID *)(param_1 + 0x10) = IVar1;
    IVar1 = UIScreen::mainScreen((ID)PTR__OBJC_CLASS___UIScreen_0173efc0,PTR_s_mainScreen_0173d458);
    IVar1 = UIScreen::maximumFramesPerSecond(IVar1,PTR_s_maximumFramesPerSecond_0173e498);
    fVar2 = (float)(long)IVar1;
    _CAFrameRateRangeMake(0x42700000,fVar2,fVar2,fVar2,0);
    _objc_msgSend(*(ID *)(param_1 + 0x10),PTR_s_setPreferredFrameRateRange__0173e4a0);
    _objc_msgSend(*(ID *)(param_1 + 0x10),PTR_s_setPaused__0173e4b0,0);
    self = *(ID *)(param_1 + 0x10);
    IVar1 = NSRunLoop::mainRunLoop
                      ((ID)PTR__OBJC_CLASS___NSRunLoop_0173f0b0,PTR_s_mainRunLoop_0173de00);
    _objc_msgSend(self,PTR_s_addToRunLoop_forMode__0173e4b8,IVar1,
                  *(undefined8 *)PTR__NSRunLoopCommonModes_017140b8);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}


