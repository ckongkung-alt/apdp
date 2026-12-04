/* AWSS3 Objective-C runtime metadata
 * Extracted from __objc_classlist / class_ro_t / __objc_methname
 * Static analysis only - no code executed.
 * classes=76 methods=1628 categories=2
 */
#pragma once

/* 0x01740f28 */
@interface AOVLOAD : NSObject
- (.cxx_destruct);
- (applyStreamerMode);
- (buttonDragged:withEvent:);
- (handleSingleTap);
- (hideMenu);
- (iconTouchDown:withEvent:);
- (menuCapsuleCenterStart);
- (menuCapsuleDragged);
- (menuCapsuleEdgeLight);
- (menuCapsuleLabel);
- (menuCapsuleOpen);
- (menuCapsulePressGlow);
- (menuCapsuleTimer);
- (menuCapsuleTouchStart);
- (refreshMenuCapsule);
- (resetMenuCapsulePress);
- (setMenuCapsuleCenterStart:);
- (setMenuCapsuleDragged:);
- (setMenuCapsuleEdgeLight:);
- (setMenuCapsuleLabel:);
- (setMenuCapsuleOpen:);
- (setMenuCapsulePressGlow:);
- (setMenuCapsuleTimer:);
- (setMenuCapsuleTouchStart:);
- (setVna:);
- (setupIconView);
- (setupStreamHide);
- (showMenu);
- (vna);
+ (load);
@end

/* 0x01740f78 */
@interface ClearALLDatAPP : NSObject
+ (clearAllData);
@end

/* 0x017411f8 */
@interface FramebufferDescriptor : NSObject
- (colorPixelFormat);
- (copyWithZone:);
- (depthPixelFormat);
- (hash);
- (initWithRenderPassDescriptor:);
- (isEqual:);
- (sampleCount);
- (setColorPixelFormat:);
- (setDepthPixelFormat:);
- (setSampleCount:);
- (setStencilPixelFormat:);
- (stencilPixelFormat);
@end

/* 0x01741310 */
@interface ImGuiDrawView : NSObject
- (.cxx_destruct);
- (SAVAGEWIZARDThemeTextures);
- (addHeroTexture:heroID:base64Data:);
- (addHeroTexture:heroName:base64Data:);
- (addSkillTexture:SkillCDID:base64Data:);
- (commandQueue);
- (dealloc);
- (device);
- (dragFloatingControl:);
- (drawInMTKView:);
- (icon_0);
- (icon_1);
- (icon_2);
- (icon_3);
- (icon_4);
- (icon_5);
- (icon_6);
- (icon_7);
- (icon_8);
- (icon_9);
- (initImageTexture:);
- (initSkillTextures:);
- (initWithNibName:bundle:);
- (lastFrameTime);
- (loadImageTexture:data:);
- (loadImageTexture:data:maskHealIcon:);
- (loadSAVAGEWIZARDThemeTextures);
- (loadView);
- (mtkView);
- (mtkView:drawableSizeWillChange:);
- (renderSlots);
- (savagewizardAimButton);
- (savagewizardBuyButton);
- (savagewizardFloButton);
- (savagewizardPunishButton);
- (savagewizardYueIcon);
- (setCommandQueue:);
- (setDevice:);
- (setIcon_0:);
- (setIcon_1:);
- (setIcon_2:);
- (setIcon_3:);
- (setIcon_4:);
- (setIcon_5:);
- (setIcon_6:);
- (setIcon_7:);
- (setIcon_8:);
- (setIcon_9:);
- (setLastFrameTime:);
- (setRenderSlots:);
- (setSAVAGEWIZARDThemeTextures:);
- (setSavagewizardAimButton:);
- (setSavagewizardBuyButton:);
- (setSavagewizardFloButton:);
- (setSavagewizardPunishButton:);
- (setSavagewizardYueIcon:);
- (syncFloatingButton:enabled:active:control:title:window:);
- (syncFloatingControls);
- (toggleFloatingControl:);
- (touchesBegan:withEvent:);
- (touchesCancelled:withEvent:);
- (touchesEnded:withEvent:);
- (touchesMoved:withEvent:);
- (updateIOWithTouchEvent:);
- (viewDidLoad);
+ (AutoLoadAnti);
+ (AutoUpdateHook);
+ (LoadChucNang);
+ (LuuChucNang);
+ (initoffset);
+ (showChange:);
@end

/* 0x01740ff0 */
@interface ImGuiLoad : NSObject
- (.cxx_destruct);
- (hide);
- (setVna:);
- (show);
- (vna);
+ (share);
@end

/* 0x01740fa0 */
@interface ImGuiTouchView : NSObject
- (pointInside:withEvent:);
@end

/* 0x01741180 */
@interface InternalFPSMonitor : NSObject
- (.cxx_destruct);
- (currentFPS);
- (dealloc);
- (displayLink);
- (frameCount);
- (init);
- (lastTime);
- (setCurrentFPS:);
- (setDisplayLink:);
- (setFrameCount:);
- (setLastTime:);
- (start);
- (tick:);
+ (sharedMonitor);
@end

/* 0x01740640 */
@interface JGProgressHUD : NSObject
- (.cxx_destruct);
- (HUDView);
- (animation);
- (animationDidFinish:);
- (applyCornerRadius);
- (blurView);
- (cleanUpAfterDismissal);
- (cleanUpAfterPresentation);
- (contentInsets);
- (contentView);
- (cornerRadius);
- (dealloc);
- (delegate);
- (detailTextLabel);
- (dismiss);
- (dismissAfterDelay:);
- (dismissAfterDelay:animated:);
- (dismissAfterDelay:animated:completion:);
- (dismissAnimated:);
- (effectiveIndicatorView);
- (hitTest:withEvent:);
- (indicatorView);
- (init);
- (initWithAutomaticStyle);
- (initWithFrame:);
- (initWithStyle:);
- (insetFrameForView:);
- (interactionType);
- (isVisible);
- (keyboardFrameChanged:);
- (layoutHUD);
- (layoutMarginsDidChange);
- (layoutSubviews);
- (minimumDisplayTime);
- (observeValueForKeyPath:ofObject:change:context:);
- (parallaxMode);
- (performAfterDismiss:);
- (position);
- (progress);
- (removeObservers);
- (setAnimation:);
- (setContentInsets:);
- (setCornerRadius:);
- (setDelegate:);
- (setEffectiveIndicatorView:);
- (setHUDViewFrameCenterWithSize:insetViewFrame:);
- (setIndicatorView:);
- (setInteractionType:);
- (setMinimumDisplayTime:);
- (setParallaxMode:);
- (setPosition:);
- (setProgress:);
- (setProgress:animated:);
- (setShadow:);
- (setSquare:);
- (setStyle:);
- (setTapOnHUDViewBlock:);
- (setTapOutsideBlock:);
- (setThick:);
- (setVibrancyEnabled:);
- (setVoiceOverEnabled:);
- (shadow);
- (showInView:);
- (showInView:animated:);
- (showInView:animated:afterDelay:);
- (square);
- (style);
- (tapOnHUDViewBlock);
- (tapOutsideBlock);
- (tapped:);
- (targetView);
- (textLabel);
- (thick);
- (traitCollectionDidChange:);
- (updateMotionOnHUDView);
- (updateShadowViewMask);
- (vibrancyEnabled);
- (vibrancyView);
- (voiceOverEnabled);
+ (_allProgressHUDsInViewHierarchy:);
+ (allProgressHUDsInView:);
+ (allProgressHUDsInViewHierarchy:);
+ (currentKeyboardFrame);
+ (keyboardDidHide);
+ (keyboardFrameDidChange:);
+ (keyboardFrameWillChange:);
+ (load);
+ (progressHUDWithAutomaticStyle);
+ (progressHUDWithStyle:);
@end

/* 0x017406b8 */
@interface JGProgressHUDAnimation : NSObject
- (.cxx_destruct);
- (animationFinished);
- (hide);
- (progressHUD);
- (setProgressHUD:);
- (show);
+ (animation);
@end

/* 0x017406e0 */
@interface JGProgressHUDErrorIndicatorView : NSObject
- (init);
- (initWithContentView:);
- (updateAccessibility);
@end

/* 0x01740730 */
@interface JGProgressHUDFadeAnimation : NSObject
- (animationOptions);
- (duration);
- (hide);
- (init);
- (setAnimationOptions:);
- (setDuration:);
- (show);
@end

/* 0x01740780 */
@interface JGProgressHUDFadeZoomAnimation : NSObject
- (expandAnimationDuaration);
- (expandScale);
- (hide);
- (init);
- (setExpandAnimationDuaration:);
- (setExpandScale:);
- (setShrinkAnimationDuaration:);
- (show);
- (shrinkAnimationDuaration);
@end

/* 0x017407d0 */
@interface JGProgressHUDImageIndicatorView : NSObject
- (initWithImage:);
- (setTintColor:);
- (setUpForHUDStyle:vibrancyEnabled:);
@end

/* 0x01740820 */
@interface JGProgressHUDIndeterminateIndicatorView : NSObject
- (init);
- (initWithHUDStyle:);
- (setColor:);
- (setUpForHUDStyle:vibrancyEnabled:);
- (updateAccessibility);
@end

/* 0x01740870 */
@interface JGProgressHUDIndicatorView : NSObject
- (.cxx_destruct);
- (contentView);
- (init);
- (initWithContentView:);
- (initWithFrame:);
- (progress);
- (setNeedsAccessibilityUpdate);
- (setProgress:);
- (setProgress:animated:);
- (setUpForHUDStyle:vibrancyEnabled:);
- (updateAccessibility);
- (updateAccessibilityIfNeeded);
+ (runBlock:);
@end

/* 0x017408e8 */
@interface JGProgressHUDPieIndicatorLayer : NSObject
- (actionForKey:);
- (drawInContext:);
+ (needsDisplayForKey:);
@end

/* 0x01740910 */
@interface JGProgressHUDPieIndicatorView : NSObject
- (.cxx_destruct);
- (color);
- (fillColor);
- (init);
- (initWithContentView:);
- (initWithHUDStyle:);
- (setColor:);
- (setFillColor:);
- (setProgress:animated:);
- (setUpForHUDStyle:vibrancyEnabled:);
+ (layerClass);
@end

/* 0x01740988 */
@interface JGProgressHUDRingIndicatorLayer : NSObject
- (actionForKey:);
- (drawInContext:);
+ (needsDisplayForKey:);
@end

/* 0x017409b0 */
@interface JGProgressHUDRingIndicatorView : NSObject
- (.cxx_destruct);
- (init);
- (initWithContentView:);
- (initWithHUDStyle:);
- (ringBackgroundColor);
- (ringColor);
- (ringWidth);
- (roundProgressLine);
- (setProgress:animated:);
- (setRingBackgroundColor:);
- (setRingColor:);
- (setRingWidth:);
- (setRoundProgressLine:);
- (setUpForHUDStyle:vibrancyEnabled:);
+ (layerClass);
@end

/* 0x01740a00 */
@interface JGProgressHUDShadow : NSObject
- (.cxx_destruct);
- (color);
- (initWithColor:offset:radius:opacity:);
- (offset);
- (opacity);
- (radius);
+ (shadowWithColor:offset:radius:opacity:);
@end

/* 0x01740a50 */
@interface JGProgressHUDSuccessIndicatorView : NSObject
- (init);
- (initWithContentView:);
- (updateAccessibility);
@end

/* 0x01741068 */
@interface JHPP : NSObject
+ (currentViewController);
+ (fetchViewController:);
+ (fetchViewControllerFromRootViewController);
+ (fetchViewControllerFromView:);
+ (presentVC:from:);
+ (presentVC:from:animated:);
+ (presentVC:from:navigation:);
+ (presentVC:from:navigation:animated:);
+ (presentVC:paramter:from:);
+ (presentVC:paramter:from:animated:);
+ (presentVC:paramter:from:navigation:);
+ (presentVC:paramter:from:navigation:animated:);
+ (pushVC:from:);
+ (pushVC:from:animated:);
+ (pushVC:paramter:from:);
+ (pushVC:paramter:from:animated:);
@end

/* 0x017410b8 */
@interface JHUIViewControllerDecoupler : NSObject
+ (jh_controllerFromString:paramter:);
+ (jh_notice_vc:);
@end

/* 0x01740ed8 */
@interface MenuInteraction : NSObject
- (hitTest:withEvent:);
- (touchesBegan:withEvent:);
- (touchesCancelled:withEvent:);
- (touchesEnded:withEvent:);
- (touchesMoved:withEvent:);
@end

/* 0x01741220 */
@interface MetalBuffer : NSObject
- (.cxx_destruct);
- (buffer);
- (initWithBuffer:);
- (lastReuseTime);
- (setBuffer:);
- (setLastReuseTime:);
@end

/* 0x017411d0 */
@interface MetalContext : NSObject
- (.cxx_destruct);
- (_renderPipelineStateForFramebufferDescriptor:device:);
- (bufferCache);
- (depthStencilState);
- (dequeueReusableBufferOfLength:device:);
- (emptyRenderPipelineStateCache);
- (enqueueReusableBuffer:);
- (fontTexture);
- (framebufferDescriptor);
- (init);
- (lastBufferCachePurge);
- (makeDeviceObjectsWithDevice:);
- (makeFontTextureWithDevice:);
- (renderDrawData:commandBuffer:commandEncoder:);
- (renderPipelineStateCache);
- (renderPipelineStateForFrameAndDevice:);
- (setBufferCache:);
- (setDepthStencilState:);
- (setFontTexture:);
- (setFramebufferDescriptor:);
- (setLastBufferCachePurge:);
- (setRenderPipelineStateCache:);
- (setupRenderState:commandBuffer:commandEncoder:renderPipelineState:vertexBuffer:vertexBufferOffset:);
@end

/* 0x01740190 */
@interface PPAPIKey : NSObject
- (copyKey:);
- (exitKey:);
- (getAppBundle);
- (getDeviceID);
- (getDeviceKey);
- (getKeyAmount);
- (getKeyExpire);
- (loading:);
- (packageData:);
- (setEN:);
- (setToken:);
- (setVer:);
+ (shared);
@end

/* 0x01740618 */
@interface PPAlertPresentationToken : NSObject
- (.cxx_destruct);
- (accessibilityFallbackView);
- (flowCompletionFired);
- (hud);
- (identifier);
- (pendingTimerBlock);
- (previousAccessibilityElement);
- (request);
- (setAccessibilityFallbackView:);
- (setFlowCompletionFired:);
- (setHud:);
- (setIdentifier:);
- (setPendingTimerBlock:);
- (setPreviousAccessibilityElement:);
- (setRequest:);
- (setState:);
- (setTeardownBlock:);
- (setTeardownFired:);
- (setView:);
- (state);
- (teardownBlock);
- (teardownFired);
- (view);
@end

/* 0x017405c8 */
@interface PPAlertRequest : NSObject
- (.cxx_destruct);
- (completion);
- (completionPolicy);
- (debouncePolicy);
- (identity);
- (kind);
- (message);
- (presentationPolicy);
- (requestedDuration);
- (setCompletion:);
- (setCompletionPolicy:);
- (setDebouncePolicy:);
- (setIdentity:);
- (setKind:);
- (setMessage:);
- (setPresentationPolicy:);
- (setRequestedDuration:);
- (setTitle:);
- (title);
@end

/* 0x01740578 */
@interface PPAlertSemanticIdentity : NSObject
- (.cxx_destruct);
- (eventName);
- (requestID);
- (scopeID);
- (setEventName:);
- (setRequestID:);
- (setScopeID:);
@end

/* 0x017401e0 */
@interface PPAlertVC : NSObject
- (preferredScreenEdgesDeferringSystemGestures);
- (preferredStatusBarStyle);
- (prefersHomeIndicatorAutoHidden);
- (prefersStatusBarHidden);
- (shouldAutorotate);
- (supportedInterfaceOrientations);
- (traitCollectionDidChange:);
- (viewWillTransitionToSize:withTransitionCoordinator:);
@end

/* 0x0173fd08 */
@interface PPDimLease : NSObject
- (.cxx_destruct);
- (blocksTouches);
- (context);
- (generation);
- (handoffToken);
- (owner);
- (released);
- (root);
- (setBlocksTouches:);
- (setContext:);
- (setGeneration:);
- (setHandoffToken:);
- (setOwner:);
- (setReleased:);
- (setRoot:);
- (setToken:);
- (token);
@end

/* 0x0173fd58 */
@interface PPDimRootState : NSObject
- (.cxx_destruct);
- (generation);
- (leases);
- (root);
- (setGeneration:);
- (setLeases:);
- (setRoot:);
- (setSurface:);
- (surface);
@end

/* 0x0173fcb8 */
@interface PPEnterKeyHandoff : NSObject
- (.cxx_destruct);
- (dimRoot);
- (identifier);
- (presentInstant);
- (setDimRoot:);
- (setIdentifier:);
- (setPresentInstant:);
- (setState:);
- (state);
@end

/* 0x0173ffd8 */
@interface PPEnterKeyThemeTokens : NSObject
- (.cxx_destruct);
- (cardDark);
- (cardLight);
- (cardRadius);
- (fieldDark);
- (fieldLight);
- (fieldRadius);
- (forceDark);
- (monospace);
- (primaryA);
- (primaryB);
- (setCardDark:);
- (setCardLight:);
- (setCardRadius:);
- (setFieldDark:);
- (setFieldLight:);
- (setFieldRadius:);
- (setForceDark:);
- (setMonospace:);
- (setPrimaryA:);
- (setPrimaryB:);
- (setTextDark:);
- (setTextLight:);
- (textDark);
- (textLight);
@end

/* 0x01740000 */
@interface PPEnterKeyView : NSObject
- (.cxx_destruct);
- (barDuration);
- (baseMsg);
- (cardCYConstraint);
- (cardView);
- (contactButton);
- (contactUrl);
- (countdownSeconds);
- (countdownTimer);
- (dealloc);
- (desktopChromeLabel);
- (desktopCloseLabel);
- (desktopTitleBar);
- (didSubmit);
- (dismiss);
- (dragHandle);
- (enterKeyTheme);
- (gestureRecognizer:shouldReceiveTouch:);
- (handleTapGesture:);
- (headerBand);
- (headerGradient);
- (iconContainer);
- (keyField);
- (keyboardHeight);
- (keyboardWillHide:);
- (keyboardWillShow:);
- (layoutSubviews);
- (msgLabel);
- (okBtnGradient);
- (okButton);
- (okButtonWrap);
- (onSubmit);
- (placeholderText);
- (pp_15962c1b92afff521e9bed);
- (pp_2f4e00fddc454f91812599);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_aae838504a7dbe21f07367);
- (pp_e38654f47ab1293c5da2df);
- (setBarDuration:);
- (setBaseMsg:);
- (setCardCYConstraint:);
- (setCardView:);
- (setContactButton:);
- (setContactUrl:);
- (setCountdownSeconds:);
- (setCountdownTimer:);
- (setDesktopChromeLabel:);
- (setDesktopCloseLabel:);
- (setDesktopTitleBar:);
- (setDidSubmit:);
- (setDragHandle:);
- (setEnterKeyTheme:);
- (setHeaderBand:);
- (setHeaderGradient:);
- (setIconContainer:);
- (setKeyField:);
- (setKeyboardHeight:);
- (setMsgLabel:);
- (setOkBtnGradient:);
- (setOkButton:);
- (setOkButtonWrap:);
- (setOnSubmit:);
- (setPlaceholderText:);
- (setSpecialThemeBadge:);
- (setSpecialThemeFrame:);
- (setSpecialThemeHeader:);
- (setTerminalTitleBar:);
- (setTerminalTitleLabel:);
- (setThemePromptLabel:);
- (setThemeRail:);
- (setThemeSideRail:);
- (setTimerBarBg:);
- (setTitleLabel:);
- (setUsesExplicitTheme:);
- (setupKeyboardNotifications);
- (specialThemeBadge);
- (specialThemeFrame);
- (specialThemeHeader);
- (terminalTitleBar);
- (terminalTitleLabel);
- (textFieldDidEndEditing:);
- (textFieldShouldReturn:);
- (themePromptLabel);
- (themeRail);
- (themeSideRail);
- (timerBarBg);
- (titleLabel);
- (traitCollectionDidChange:);
- (usesExplicitTheme);
+ (pp_6f2fbba479e81beeafdcb1:duration:isDark:);
+ (pp_f959319eed85185ba199b7:text:size:);
+ (showInView:title:message:okText:contactText:contactUrl:placeholder:timeout:onSubmit:);
+ (showInView:title:message:okText:contactText:contactUrl:placeholder:timeout:theme:onSubmit:);
@end

/* 0x01740398 */
@interface PPExtTokens : NSObject
- (.cxx_destruct);
- (accentA);
- (accentB);
- (borderWidth);
- (buttonRadius);
- (cardDark);
- (cardLight);
- (cardRadius);
- (danger);
- (forceDarkSurface);
- (monospaceTitle);
- (setAccentA:);
- (setAccentB:);
- (setBorderWidth:);
- (setButtonRadius:);
- (setCardDark:);
- (setCardLight:);
- (setCardRadius:);
- (setDanger:);
- (setForceDarkSurface:);
- (setMonospaceTitle:);
- (setVividBorder:);
- (vividBorder);
@end

/* 0x0173ff10 */
@interface PPFooterToastView : NSObject
- (.cxx_destruct);
- (layoutSubviews);
- (pp_203a9de2aade545c996f7d);
- (pp_2c660636da12c497a3617b);
- (pp_32f562c4a40205c275ef0d);
- (pp_4c32d72796cd20b1c9fd04);
- (pp_4cd8fb39ccae5fef697e1d);
- (pp_5c1fe9947f8b532a4ab991);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_992cadff21f30df70a4d31);
- (pp_9f130b1995ee5cdc08cfa3);
- (pp_a680d57bd7c6d91ae4b048:);
- (pp_a8298e63eed6ec4b39a519);
- (pp_c70adfbb68b41ffbeb839d);
- (pp_cd3bb000d302decb92574d);
- (pp_e3db765a96c609077c612c:);
- (setPp_203a9de2aade545c996f7d:);
- (setPp_32f562c4a40205c275ef0d:);
- (setPp_4c32d72796cd20b1c9fd04:);
- (setPp_4cd8fb39ccae5fef697e1d:);
- (setPp_992cadff21f30df70a4d31:);
- (setPp_9f130b1995ee5cdc08cfa3:);
- (setPp_a8298e63eed6ec4b39a519:);
- (setPp_f564dbf8593e100f79ed7d:);
- (traitCollectionDidChange:);
@end

/* 0x01740050 */
@interface PPGlassEnterKeyView : NSObject
- (.cxx_destruct);
- (badgeLogo);
- (badgeView);
- (barDuration);
- (baseMsg);
- (contactButton);
- (contactButtonText);
- (contactUrl);
- (contactWrap);
- (contentPanel);
- (cooldownFillView);
- (cooldownTrackView);
- (countdownSeconds);
- (countdownTimer);
- (dealloc);
- (didSubmit);
- (dismiss);
- (gestureRecognizer:shouldReceiveTouch:);
- (keyField);
- (keyFieldFill);
- (keyGlassView);
- (layoutSubviews);
- (msgLabel);
- (okButton);
- (okButtonText);
- (okGradient);
- (okSolidWrap);
- (onSubmit);
- (panelBlurHost);
- (panelCYConstraint);
- (placeholderText);
- (pp_15962c1b92afff521e9bed);
- (pp_263b3d46619c3a3d51f6f5);
- (pp_2c4ed18ad0c05e2f10d408:);
- (pp_4211ea03465e87fdb174bb);
- (pp_4718d4333529ec29166f20);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_88e92926396d64c4d9a996:);
- (pp_93c5e875aed0328bf15a0a);
- (pp_c29c4667f15dc458fab9c5:);
- (pp_d7cabb4e6fad038dc35e8f:);
- (pp_e38654f47ab1293c5da2df);
- (pp_efa6862198d4902d48fdc1:);
- (setBadgeLogo:);
- (setBadgeView:);
- (setBarDuration:);
- (setBaseMsg:);
- (setContactButton:);
- (setContactButtonText:);
- (setContactUrl:);
- (setContactWrap:);
- (setContentPanel:);
- (setCooldownFillView:);
- (setCooldownTrackView:);
- (setCountdownSeconds:);
- (setCountdownTimer:);
- (setDidSubmit:);
- (setKeyField:);
- (setKeyFieldFill:);
- (setKeyGlassView:);
- (setMsgLabel:);
- (setOkButton:);
- (setOkButtonText:);
- (setOkGradient:);
- (setOkSolidWrap:);
- (setOnSubmit:);
- (setPanelBlurHost:);
- (setPanelCYConstraint:);
- (setPlaceholderText:);
- (setTitleLabel:);
- (textFieldDidBeginEditing:);
- (textFieldDidEndEditing:);
- (textFieldShouldReturn:);
- (titleLabel);
- (traitCollectionDidChange:);
+ (showInView:title:message:okText:contactText:contactUrl:placeholder:timeout:onSubmit:);
@end

/* 0x01740280 */
@interface PPHeaderNotiVC : NSObject
- (dealloc);
- (pp_5fa164a5edc83f49abb094:);
- (pp_bdc33b37f392fea02e635e:);
- (viewDidLoad);
@end

/* 0x0173fec0 */
@interface PPHeaderNotiView : NSObject
- (.cxx_destruct);
- (pp_0dd9ff9ee80b9ad7c6f388);
- (pp_0e1f71671ad2ed435bc5ca:);
- (pp_1263cbeb13b07756c09419:);
- (pp_19e8564269ab04a9aeddc0);
- (pp_203a9de2aade545c996f7d);
- (pp_28bdc57a9cdc423a3f8bb2);
- (pp_2c660636da12c497a3617b);
- (pp_4c32d72796cd20b1c9fd04);
- (pp_4cd8fb39ccae5fef697e1d);
- (pp_55eac2b2c9555eef55ad15);
- (pp_5c1fe9947f8b532a4ab991);
- (pp_5df5ec535faa4fe761166e:);
- (pp_682b154aef746570f77547);
- (pp_78881e11f52c72980412a8);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_9554ddf827be100452e377:);
- (pp_990dbe45fb98e4ed63de6c);
- (pp_c88cedb000431bc06833ef);
- (pp_e2fb6e30d683830dd3640b);
- (pp_f13381e97695d210eff501);
- (pp_f57f1236ad01445b8e372e);
- (setPp_0dd9ff9ee80b9ad7c6f388:);
- (setPp_203a9de2aade545c996f7d:);
- (setPp_28bdc57a9cdc423a3f8bb2:);
- (setPp_4c32d72796cd20b1c9fd04:);
- (setPp_4cd8fb39ccae5fef697e1d:);
- (setPp_55eac2b2c9555eef55ad15:);
- (setPp_682b154aef746570f77547:);
- (setPp_78881e11f52c72980412a8:);
- (setPp_990dbe45fb98e4ed63de6c:);
- (setPp_c88cedb000431bc06833ef:);
- (setPp_e2fb6e30d683830dd3640b:);
- (setPp_f13381e97695d210eff501:);
- (setPp_f564dbf8593e100f79ed7d:);
- (setPp_f57f1236ad01445b8e372e:);
- (traitCollectionDidChange:);
@end

/* 0x01740258 */
@interface PPHeaderNotiWindow : NSObject
- (canBecomeKeyWindow);
@end

/* 0x01740320 */
@interface PPHideHostVC : NSObject
- (preferredScreenEdgesDeferringSystemGestures);
- (preferredStatusBarStyle);
- (prefersHomeIndicatorAutoHidden);
- (prefersStatusBarHidden);
- (shouldAutorotate);
- (supportedInterfaceOrientations);
- (traitCollectionDidChange:);
@end

/* 0x017402d0 */
@interface PPHideOverlayPassWindow : NSObject
- (hitTest:withEvent:);
@end

/* 0x0173fe48 */
@interface PPHideScreenShowView : NSObject
- (.cxx_destruct);
- (addSubview:);
- (hitTest:withEvent:);
- (init);
- (initWithCoder:);
- (initWithFrame:);
- (layoutSubviews);
- (pp_272525799979eecaa397b2);
- (pp_27d5c12abbbd13ef48b3dc);
- (pp_4c7a668733c444b423a14e);
- (setPp_272525799979eecaa397b2:);
- (setPp_4c7a668733c444b423a14e:);
@end

/* 0x01740500 */
@interface PPLoadingRingIndicatorView : NSObject
- (.cxx_destruct);
- (initWithDarkStyle:);
- (initWithDarkStyle:useInfoIcon:);
- (initWithDarkStyle:useInfoIcon:useApiKeyLogo:);
- (intrinsicContentSize);
- (layoutSubviews);
- (ppAccent);
- (ppAccentSoft);
- (ppDark);
- (ppIconView);
- (ppSpinHost);
- (ppSpinLayer);
- (ppTrackLayer);
- (ppUseApiKeyLogo);
- (ppUseInfoIcon);
- (pp_0b2eae4c780319e09c60fa:);
- (pp_64de2f5bd345dbf5bf0592:accentSoft:);
- (setPpAccent:);
- (setPpAccentSoft:);
- (setPpDark:);
- (setPpIconView:);
- (setPpSpinHost:);
- (setPpSpinLayer:);
- (setPpTrackLayer:);
- (setPpUseApiKeyLogo:);
- (setPpUseInfoIcon:);
+ (ppSide);
@end

/* 0x0173fdd0 */
@interface PPLocalSecureView : NSObject
- (hitTest:withEvent:);
@end

/* 0x017404b0 */
@interface PPMBPHUD : NSObject
- (.cxx_destruct);
- (backgroundView);
- (bezelView);
- (completionBlock);
- (customView);
- (detailsLabel);
- (hideAnimated:afterDelay:);
- (initWithFrame:);
- (label);
- (layoutSubviews);
- (margin);
- (minSize);
- (setBackgroundView:);
- (setBezelView:);
- (setCompletionBlock:);
- (setCustomView:);
- (setDetailsLabel:);
- (setLabel:);
- (setMargin:);
- (setMinSize:);
+ (HUDForView:);
+ (showHUDAddedTo:animated:);
@end

/* 0x01740488 */
@interface PPMBPHUDBackgroundView : NSObject
- (.cxx_destruct);
- (color);
- (setColor:);
@end

/* 0x017400f0 */
@interface PPOfflineDenyUI : NSObject
- (.cxx_destruct);
- (bulletsLabel);
- (bulletsScroll);
- (cardView);
- (contactButton);
- (contactWrap);
- (dismiss);
- (iconContainer);
- (introLabel);
- (layoutSubviews);
- (okButton);
- (okGradient);
- (okWrap);
- (onDismiss);
- (pp_15962c1b92afff521e9bed);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_e38654f47ab1293c5da2df);
- (setBulletsLabel:);
- (setBulletsScroll:);
- (setCardView:);
- (setContactButton:);
- (setContactWrap:);
- (setIconContainer:);
- (setIntroLabel:);
- (setOkButton:);
- (setOkGradient:);
- (setOkWrap:);
- (setOnDismiss:);
- (setTitleLabel:);
- (titleLabel);
- (traitCollectionDidChange:);
+ (showInView:onDismiss:);
@end

/* 0x0173ff60 */
@interface PPPassWindow : NSObject
- (hitTest:withEvent:);
- (traitCollectionDidChange:);
@end

/* 0x01740140 */
@interface PPSSEClient : NSObject
- (.cxx_destruct);
- (cancel);
- (lineBuffer);
- (onDisconnect);
- (onEvent);
- (pp_078bbb86bedd5ea09599b7);
- (pp_3770f796b3645adf588095);
- (pp_4f42fa502b1dbad8e760ea);
- (pp_52543539caa1e8a6d20ecd:);
- (pp_54a1a92ceae4ed3fb2b015);
- (pp_62ec3bd8943de56b48c3af:length:);
- (pp_8d930a12e76394db1aea7f);
- (pp_9313dc3a210310c2ea3b4b);
- (pp_a4e5e2750cfede5362731c:port:path:);
- (pp_a7a7e7f16567d534d1ad76:);
- (pp_ba56b0c291c7e0097251a6);
- (pp_e0f64eac8b7e146354411e:length:);
- (pp_fd42eaf85920e50bcc60d3:length:);
- (pp_fd8018d0c476685a4cac2d);
- (setLineBuffer:);
- (setOnDisconnect:);
- (setOnEvent:);
- (setPp_3770f796b3645adf588095:);
- (setPp_9313dc3a210310c2ea3b4b:);
- (setPp_fd8018d0c476685a4cac2d:);
+ (startWithHost:port:path:onEvent:);
@end

/* 0x017403c0 */
@interface PPSkipConfirmView : NSObject
- (.cxx_destruct);
- (accentBar);
- (cancelBtn);
- (cardView);
- (confirmBtn);
- (confirmTheme);
- (didResolve);
- (dismiss);
- (layoutSubviews);
- (msgLbl);
- (onCancel);
- (onConfirm);
- (pp_11cff3405151914375511c);
- (pp_56db172df46eebc2c94838);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_93c5e875aed0328bf15a0a);
- (setAccentBar:);
- (setCancelBtn:);
- (setCardView:);
- (setConfirmBtn:);
- (setConfirmTheme:);
- (setDidResolve:);
- (setMsgLbl:);
- (setOnCancel:);
- (setOnConfirm:);
- (setThemeChromeFullWidth:);
- (setThemeChromeView:);
- (setTitleLbl:);
- (themeChromeFullWidth);
- (themeChromeView);
- (titleLbl);
- (traitCollectionDidChange:);
+ (showInView:);
+ (showInView:theme:);
@end

/* 0x0173fda8 */
@interface PPTFInner : NSObject
- (canBecomeFirstResponder);
@end

/* 0x0173fe70 */
@interface PPThemeBridgeView : NSObject
- (hitTest:withEvent:);
- (initWithFrame:);
- (traitCollectionDidChange:);
@end

/* 0x017400a0 */
@interface PPUDIDAlertView : NSObject
- (.cxx_destruct);
- (cardView);
- (countdownLayer);
- (countdownTimer);
- (didFinish);
- (dismiss);
- (getBtnGradient);
- (getButton);
- (getButtonWrap);
- (hitTest:withEvent:);
- (iconContainer);
- (layoutSubviews);
- (msgLabel);
- (onGet);
- (pp_3ce76eb6f3f9bb6a3041c9:replacingHandle:);
- (pp_50a388205be2a8f811c5c7:);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_935eac44e62532d721ce33);
- (pp_b2e6b141b0e81ecb54b951:color:monospace:);
- (pp_bb89a47a2019d8f49b02d1:size:);
- (setCardView:);
- (setCountdownLayer:);
- (setCountdownTimer:);
- (setDidFinish:);
- (setGetBtnGradient:);
- (setGetButton:);
- (setGetButtonWrap:);
- (setIconContainer:);
- (setMsgLabel:);
- (setOnGet:);
- (setThemeChromeFullWidth:);
- (setThemeChromeView:);
- (setTimeout:);
- (setTitleLabel:);
- (setTrackLayer:);
- (setUdidTheme:);
- (themeChromeFullWidth);
- (themeChromeView);
- (timeout);
- (titleLabel);
- (trackLayer);
- (traitCollectionDidChange:);
- (udidTheme);
+ (showInView:title:message:getText:timeout:onGet:);
+ (showInView:title:message:getText:timeout:theme:onGet:);
@end

/* 0x01740410 */
@interface PPUpdateAlert : NSObject
- (.cxx_destruct);
- (boldPhrase);
- (cardView);
- (didFinish);
- (dismiss);
- (handleView);
- (hitTest:withEvent:);
- (iconContainer);
- (layoutSubviews);
- (msgLbl);
- (onSkip);
- (onUpdate);
- (pp_551855657a6f89b9fef655);
- (pp_7f64d8c527c26e6bde3d9c);
- (pp_96e8baee848d46142a803d:animated:);
- (pp_d19948fa89b7d0c649141e);
- (setBoldPhrase:);
- (setCardView:);
- (setDidFinish:);
- (setHandleView:);
- (setIconContainer:);
- (setMsgLbl:);
- (setOnSkip:);
- (setOnUpdate:);
- (setSkipBtn:);
- (setThemeChromeFullWidth:);
- (setThemeChromeView:);
- (setTitleLbl:);
- (setUpdateBtnGradient:);
- (setUpdateButton:);
- (setUpdateButtonWrap:);
- (setUpdateContentHidden:);
- (setUpdateTheme:);
- (skipBtn);
- (themeChromeFullWidth);
- (themeChromeView);
- (titleLbl);
- (traitCollectionDidChange:);
- (updateBtnGradient);
- (updateButton);
- (updateButtonWrap);
- (updateContentHidden);
- (updateTheme);
+ (showInView:url:canIgnore:ignoreKey:serverVer:clientVer:);
+ (showInView:url:canIgnore:ignoreKey:serverVer:clientVer:theme:);
@end

/* 0x01740c08 */
@interface SCLALertViewButtonBuilder : NSObject
- (.cxx_destruct);
- (actionBlock);
- (button);
- (defaultText);
- (parameterActionBlock);
- (parameterDefaultText);
- (parameterSelector);
- (parameterTarget);
- (parameterTitle);
- (parameterValidationBlock);
- (selector);
- (setActionBlock:);
- (setButton:);
- (setDefaultText:);
- (setParameterActionBlock:);
- (setParameterDefaultText:);
- (setParameterSelector:);
- (setParameterTarget:);
- (setParameterTitle:);
- (setParameterValidationBlock:);
- (setSelector:);
- (setTarget:);
- (setTitle:);
- (setValidationBlock:);
- (setupFluent);
- (target);
- (title);
- (validationBlock);
@end

/* 0x01740bb8 */
@interface SCLALertViewTextFieldBuilder : NSObject
- (.cxx_destruct);
- (defaultText);
- (parameterDefaultText);
- (parameterTitle);
- (setDefaultText:);
- (setParameterDefaultText:);
- (setParameterTitle:);
- (setTextField:);
- (setTitle:);
- (setupFluent);
- (textField);
- (title);
@end

/* 0x01740af0 */
@interface SCLAlertView : NSObject
- (.cxx_destruct);
- (SCLAlertWindow);
- (activityIndicatorView);
- (addActivityIndicatorView);
- (addButton:);
- (addButton:actionBlock:);
- (addButton:target:selector:);
- (addButton:validationBlock:actionBlock:);
- (addCustomTextField:);
- (addCustomView:);
- (addDoneButtonWithTitle:);
- (addObservers);
- (addSwitchViewWithLabel:);
- (addTextField:setDefaultText:);
- (addTimerToButtonIndex:reverse:);
- (alertDismissAnimationIsCompleted:);
- (alertIsDismissed:);
- (alertShowAnimationIsCompleted:);
- (attributedFormatBlock);
- (backgroundOpacity);
- (backgroundType);
- (backgroundView);
- (backgroundViewColor);
- (bodyFontSize);
- (bodyTextFontFamily);
- (buttonFormatBlock);
- (buttonTapped:);
- (buttons);
- (buttonsFontFamily);
- (buttonsFontSize);
- (canAddObservers);
- (circleIconHeight);
- (circleIconImageView);
- (circleView);
- (circleViewBackground);
- (completeButtonFormatBlock);
- (contentView);
- (cornerRadius);
- (customViewColor);
- (customViews);
- (dealloc);
- (disableInteractivePopGesture);
- (dismissAnimationCompletionBlock);
- (dismissBlock);
- (extensionBounds);
- (fadeIn);
- (fadeOut);
- (fadeOutWithDuration:);
- (forceHideBlock);
- (forceHideBlock:);
- (gestureRecognizer);
- (handleTap:);
- (hideAnimationType);
- (hideView);
- (horizontalButtons);
- (iconTintColor);
- (init);
- (initWithCoder:);
- (initWithNewWindow);
- (initWithNewWindowWidth:);
- (initWithWidth:);
- (initWithWindowWidth:);
- (inputs);
- (isAppExtension);
- (isModal);
- (isVisible);
- (keyboardIsVisible);
- (keyboardWillHide:);
- (keyboardWillShow:);
- (labelTitle);
- (mainScreenFrame);
- (makeBlurBackground);
- (makeShadowBackground);
- (makeTransparentBackground);
- (ppKeyboardLiftOffset);
- (pp_isDarkMode);
- (pp_styleTextField:dark:);
- (preferredStatusBarStyle);
- (prefersStatusBarHidden);
- (previousWindow);
- (removeObservers);
- (removeTopCircle);
- (restoreInteractivePopGesture);
- (restoreInteractivePopGestureDelegate);
- (restoreInteractivePopGestureEnabled);
- (rootViewController);
- (sclPPApplyAdaptiveAppearance);
- (sclPPClampBodyHeightTo:);
- (sclPPCleanupEnterKeyRuntime);
- (sclPPContentView);
- (sclPPCurrentBounds);
- (sclPPEnterKeyMode);
- (sclPPInstallEnterKeyKeyboardDismissTap);
- (sclPPInstantTeardown);
- (sclPPInvalidateAutoDismiss);
- (sclPPInvalidateSharedTimers);
- (sclPPKeyboardUserDismissed);
- (sclPPLastLayoutSize);
- (sclPPOrientationDidChange:);
- (sclPPOrientationTrackingActive);
- (sclPPPrepareEnterKeyMode);
- (sclPPRaiseForPPAPIKeySessionDim);
- (sclPPScheduleAutoDismissAfter:handler:);
- (sclPPShowEnterKeyWithTitle:subTitle:placeholder:okTitle:contactTitle:duration:onSubmit:onContact:onTimeout:);
- (sclPPSnapVisibleForSessionDim);
- (sclPPStartOrientationTracking);
- (sclPPStartSubTitleCountdown:baseText:onComplete:);
- (sclPPStopOrientationTracking);
- (sclPPStyleButtonsRounded);
- (sclPPrealignToCurrentBounds);
- (sclPPrealignToSize:);
- (setActivityIndicatorView:);
- (setAttributedFormatBlock:);
- (setBackground);
- (setBackgroundOpacity:);
- (setBackgroundType:);
- (setBackgroundView:);
- (setBackgroundViewColor:);
- (setBodyFontSize:);
- (setBodyTextFontFamily:);
- (setBodyTextFontFamily:withSize:);
- (setButtonFormatBlock:);
- (setButtons:);
- (setButtonsFontFamily:);
- (setButtonsFontSize:);
- (setButtonsTextFontFamily:withSize:);
- (setCanAddObservers:);
- (setCircleIconHeight:);
- (setCircleIconImageView:);
- (setCircleView:);
- (setCircleViewBackground:);
- (setCompleteButtonFormatBlock:);
- (setContentView:);
- (setCornerRadius:);
- (setCustomViewColor:);
- (setCustomViews:);
- (setDismissAnimationCompletionBlock:);
- (setDismissBlock:);
- (setExtensionBounds:);
- (setForceHideBlock:);
- (setGestureRecognizer:);
- (setHideAnimationType:);
- (setHorizontalButtons:);
- (setIconTintColor:);
- (setInputs:);
- (setKeyboardIsVisible:);
- (setLabelTitle:);
- (setPpKeyboardLiftOffset:);
- (setPreviousWindow:);
- (setRestoreInteractivePopGestureDelegate:);
- (setRestoreInteractivePopGestureEnabled:);
- (setRootViewController:);
- (setSCLAlertWindow:);
- (setSclPPEnterKeyMode:);
- (setSclPPKeyboardUserDismissed:);
- (setSclPPLastLayoutSize:);
- (setSclPPOrientationTrackingActive:);
- (setShouldDismissOnTapOutside:);
- (setShowAnimationCompletionBlock:);
- (setShowAnimationType:);
- (setSoundID:);
- (setSoundURL:);
- (setStatusBarHidden:);
- (setStatusBarStyle:);
- (setSubTitleHeight:);
- (setSubTitleY:);
- (setTintTopCircle:);
- (setTitleFontFamily:);
- (setTitleFontFamily:withSize:);
- (setTitleFontSize:);
- (setTitleHeight:);
- (setTmpCircleViewFrameOrigin:);
- (setTmpContentViewFrameOrigin:);
- (setUseLargerIcon:);
- (setUsingNewWindow:);
- (setViewText:);
- (setWindowHeight:);
- (setWindowWidth:);
- (setupNewWindow);
- (setupViewWindowWidth:);
- (shouldDismissOnTapOutside);
- (showAnimationCompletionBlock);
- (showAnimationType);
- (showCustom:color:title:subTitle:closeButtonTitle:duration:);
- (showCustom:image:color:title:subTitle:closeButtonTitle:duration:);
- (showEdit:subTitle:closeButtonTitle:duration:);
- (showEdit:title:subTitle:closeButtonTitle:duration:);
- (showError:subTitle:closeButtonTitle:duration:);
- (showError:title:subTitle:closeButtonTitle:duration:);
- (showInfo:subTitle:closeButtonTitle:duration:);
- (showInfo:title:subTitle:closeButtonTitle:duration:);
- (showNotice:subTitle:closeButtonTitle:duration:);
- (showNotice:title:subTitle:closeButtonTitle:duration:);
- (showQuestion:subTitle:closeButtonTitle:duration:);
- (showQuestion:title:subTitle:closeButtonTitle:duration:);
- (showSuccess:subTitle:closeButtonTitle:duration:);
- (showSuccess:title:subTitle:closeButtonTitle:duration:);
- (showTitle:image:color:title:subTitle:duration:completeText:style:);
- (showTitle:subTitle:style:closeButtonTitle:duration:);
- (showTitle:title:subTitle:style:closeButtonTitle:duration:);
- (showView);
- (showWaiting:subTitle:closeButtonTitle:duration:);
- (showWaiting:title:subTitle:closeButtonTitle:duration:);
- (showWarning:subTitle:closeButtonTitle:duration:);
- (showWarning:title:subTitle:closeButtonTitle:duration:);
- (simplyAppear);
- (simplyDisappear);
- (slideInFromBottom);
- (slideInFromCenter);
- (slideInFromLeft);
- (slideInFromRight);
- (slideInFromTop);
- (slideInToCenter);
- (slideOutFromCenter);
- (slideOutToBottom);
- (slideOutToCenter);
- (slideOutToLeft);
- (slideOutToRight);
- (slideOutToTop);
- (soundID);
- (soundURL);
- (statusBarHidden);
- (statusBarStyle);
- (subTitleHeight);
- (subTitleY);
- (textFieldShouldReturn:);
- (tintTopCircle);
- (titleFontFamily);
- (titleFontSize);
- (titleHeight);
- (tmpCircleViewFrameOrigin);
- (tmpContentViewFrameOrigin);
- (traitCollectionDidChange:);
- (useLargerIcon);
- (usingNewWindow);
- (viewText);
- (viewWillLayoutSubviews);
- (viewWillTransitionToSize:withTransitionCoordinator:);
- (windowHeight);
- (windowWidth);
+ (alertWithNewWindow);
+ (sclPPSetOrientationMaskProvider:);
+ (scl_currentKeyWindow);
+ (scl_resolveAppViewWithFallback:);
@end

/* 0x01740c30 */
@interface SCLAlertViewBuilder : NSObject
- (.cxx_destruct);
- (activityIndicatorView);
- (addButtonWithActionBlock);
- (addButtonWithBuilder);
- (addButtonWithTarget);
- (addButtonWithValidationBlock);
- (addCustomTextField);
- (addCustomView);
- (addSwitchViewWithLabelTitle);
- (addTextField);
- (addTextFieldWithBuilder);
- (addTimerToButtonIndex);
- (alertDismissAnimationIsCompleted);
- (alertIsDismissed);
- (alertShowAnimationIsCompleted);
- (alertView);
- (attributedFormatBlock);
- (backgroundType);
- (backgroundViewColor);
- (buttonFormatBlock);
- (circleIconHeight);
- (completeButtonFormatBlock);
- (cornerRadius);
- (customViewColor);
- (extensionBounds);
- (forceHideBlock);
- (hideAnimationType);
- (iconTintColor);
- (init);
- (initWithNewWindow);
- (initWithNewWindowWidth:);
- (labelTitle);
- (removeTopCircle);
- (setActivityIndicatorView:);
- (setAddButtonWithActionBlock:);
- (setAddButtonWithBuilder:);
- (setAddButtonWithTarget:);
- (setAddButtonWithValidationBlock:);
- (setAddCustomTextField:);
- (setAddCustomView:);
- (setAddSwitchViewWithLabelTitle:);
- (setAddTextField:);
- (setAddTextFieldWithBuilder:);
- (setAddTimerToButtonIndex:);
- (setAlertDismissAnimationIsCompleted:);
- (setAlertIsDismissed:);
- (setAlertShowAnimationIsCompleted:);
- (setAlertView:);
- (setAttributedFormatBlock:);
- (setBackgroundType:);
- (setBackgroundViewColor:);
- (setBodyTextFontFamily);
- (setButtonFormatBlock:);
- (setButtonsTextFontFamily);
- (setCircleIconHeight:);
- (setCompleteButtonFormatBlock:);
- (setCornerRadius:);
- (setCustomViewColor:);
- (setExtensionBounds:);
- (setForceHideBlock:);
- (setHideAnimationType:);
- (setIconTintColor:);
- (setLabelTitle:);
- (setRemoveTopCircle:);
- (setSetBodyTextFontFamily:);
- (setSetButtonsTextFontFamily:);
- (setSetTitleFontFamily:);
- (setShouldDismissOnTapOutside:);
- (setShowAnimationType:);
- (setSoundURL:);
- (setStatusBarHidden:);
- (setStatusBarStyle:);
- (setTintTopCircle:);
- (setTitleFontFamily);
- (setUseLargerIcon:);
- (setViewText:);
- (setupFluent);
- (shouldDismissOnTapOutside);
- (showAnimationType);
- (soundURL);
- (statusBarHidden);
- (statusBarStyle);
- (tintTopCircle);
- (useLargerIcon);
- (viewText);
@end

/* 0x01740b40 */
@interface SCLAlertViewBuilder__WithFluent : NSObject
- (init);
- (setupFluent);
@end

/* 0x01740cd0 */
@interface SCLAlertViewResponder : NSObject
- (.cxx_destruct);
- (alertview);
- (close);
- (init:);
- (setAlertview:);
- (setSubTitle:);
- (setTitle:);
@end

/* 0x01740ca8 */
@interface SCLAlertViewShowBuilder : NSObject
- (.cxx_destruct);
- (closeButtonTitle);
- (color);
- (completeText);
- (duration);
- (image);
- (parameterCloseButtonTitle);
- (parameterColor);
- (parameterCompleteText);
- (parameterDefaultText);
- (parameterDuration);
- (parameterImage);
- (parameterStyle);
- (parameterSubTitle);
- (parameterTitle);
- (parameterViewController);
- (setCloseButtonTitle:);
- (setColor:);
- (setCompleteText:);
- (setDuration:);
- (setImage:);
- (setParameterCloseButtonTitle:);
- (setParameterColor:);
- (setParameterCompleteText:);
- (setParameterDefaultText:);
- (setParameterDuration:);
- (setParameterImage:);
- (setParameterStyle:);
- (setParameterSubTitle:);
- (setParameterTitle:);
- (setParameterViewController:);
- (setShow:);
- (setStyle:);
- (setSubTitle:);
- (setTitle:);
- (setViewController:);
- (setupFluent);
- (show);
- (showAlertView:);
- (showAlertView:onViewController:);
- (style);
- (subTitle);
- (title);
- (viewController);
@end

/* 0x01740d20 */
@interface SCLAlertViewStyleKit : NSObject
+ (drawCheckmark);
+ (drawCross);
+ (drawEdit);
+ (drawInfo);
+ (drawNotice);
+ (drawQuestion);
+ (drawWarning);
+ (imageOfCheckmark);
+ (imageOfCross);
+ (imageOfEdit);
+ (imageOfInfo);
+ (imageOfNotice);
+ (imageOfQuestion);
+ (imageOfWarning);
+ (initialize);
@end

/* 0x01740d70 */
@interface SCLButton : NSObject
- (.cxx_destruct);
- (actionBlock);
- (actionType);
- (adjustWidthWithWindowWidth:numberOfButtons:);
- (buttonFormatBlock);
- (completeButtonFormatBlock);
- (darkerColorForColor:);
- (defaultBackgroundColor);
- (init);
- (initWithCoder:);
- (initWithFrame:);
- (initWithWindowWidth:);
- (lighterColorForColor:);
- (parseConfig:);
- (selector);
- (setActionBlock:);
- (setActionType:);
- (setButtonFormatBlock:);
- (setCompleteButtonFormatBlock:);
- (setDefaultBackgroundColor:);
- (setHighlighted:);
- (setSelector:);
- (setTarget:);
- (setTimer:);
- (setTitle:forState:);
- (setValidationBlock:);
- (setupWithWindowWidth:);
- (target);
- (timer);
- (validationBlock);
@end

/* 0x01740ac8 */
@interface SCLPPWindowRootViewController : NSObject
- (shouldAutorotate);
- (supportedInterfaceOrientations);
@end

/* 0x01740dc0 */
@interface SCLSwitchView : NSObject
- (.cxx_destruct);
- (init);
- (initWithCoder:);
- (initWithFrame:);
- (isSelected);
- (labelColor);
- (labelFont);
- (labelText);
- (layoutSubviews);
- (setLabelColor:);
- (setLabelFont:);
- (setLabelText:);
- (setSelected:);
- (setSwitchKnob:);
- (setSwitchLabel:);
- (setTintColor:);
- (setup);
- (sizeThatFits:);
- (switchKnob);
- (switchLabel);
- (tintColor);
@end

/* 0x01740e10 */
@interface SCLTextView : NSObject
- (init);
- (initWithCoder:);
- (initWithFrame:);
- (intrinsicContentSize);
- (setup);
- (sizeThatFits:);
@end

/* 0x01740e60 */
@interface SCLTimerDisplay : NSObject
- (.cxx_destruct);
- (buttonIndex);
- (cancelTimer);
- (color);
- (countLabel);
- (currentAngle);
- (dealloc);
- (drawRect:);
- (initWithFrame:);
- (initWithOrigin:radius:);
- (initWithOrigin:radius:lineWidth:);
- (pauseTimer);
- (resumeTimer);
- (reverse);
- (setButtonIndex:);
- (setColor:);
- (setCountLabel:);
- (setCurrentAngle:);
- (setReverse:);
- (startTimerWithTimeLimit:completed:);
- (stopTimer);
- (updateFrame:);
- (updateTimerTick);
- (willMoveToSuperview:);
@end

/* 0x01741400 */
@interface SSZipArchive : NSObject
- (.cxx_destruct);
- (close);
- (initWithPath:);
- (open);
- (writeData:filename:withPassword:);
- (writeFile:withPassword:);
- (writeFileAtPath:withFileName:withPassword:);
- (writeFolderAtPath:withFolderName:withPassword:);
- (zipInfo:setDate:);
+ (_dateWithMSDOSFormat:);
+ (_temporaryPathForDiscardableFile);
+ (createZipFileAtPath:withContentsOfDirectory:);
+ (createZipFileAtPath:withContentsOfDirectory:keepParentDirectory:);
+ (createZipFileAtPath:withContentsOfDirectory:keepParentDirectory:withPassword:);
+ (createZipFileAtPath:withContentsOfDirectory:withPassword:);
+ (createZipFileAtPath:withFilesAtPaths:);
+ (createZipFileAtPath:withFilesAtPaths:withPassword:);
+ (isFilePasswordProtectedAtPath:);
+ (unzipFileAtPath:toDestination:);
+ (unzipFileAtPath:toDestination:delegate:);
+ (unzipFileAtPath:toDestination:overwrite:password:error:);
+ (unzipFileAtPath:toDestination:overwrite:password:error:delegate:);
+ (unzipFileAtPath:toDestination:overwrite:password:progressHandler:completionHandler:);
+ (unzipFileAtPath:toDestination:preserveAttributes:overwrite:password:error:delegate:);
+ (unzipFileAtPath:toDestination:preserveAttributes:overwrite:password:error:delegate:progressHandler:completionHandler:);
+ (unzipFileAtPath:toDestination:progressHandler:completionHandler:);
@end

/* 0x01741130 */
@interface SaveSetting : NSObject
- (.cxx_destruct);
- (filePath);
- (loadBoolForKey:defaultValue:);
- (loadFloatForKey:defaultValue:);
- (loadIntForKey:defaultValue:);
- (loadSettings);
- (saveBool:forKey:);
- (saveFloat:forKey:);
- (saveInt:forKey:);
- (saveValue:forKey:);
- (setFilePath:);
- (setSettings:);
- (setSettingsDirty:);
- (setWriteQueue:);
- (setWriteScheduled:);
- (settings);
- (settingsDirty);
- (valueForSettingKey:);
- (writeQueue);
- (writeScheduled);
+ (shared);
@end

/* 0x017412e8 */
@interface ThorneDraggableButton : NSObject
- (.cxx_destruct);
- (isDragging);
- (positionKey);
- (setIsDragging:);
- (setPositionKey:);
- (setStartCenter:);
- (setTapBlock:);
- (setTouchStartPoint:);
- (startCenter);
- (tapBlock);
- (touchStartPoint);
- (touchesBegan:withEvent:);
- (touchesCancelled:withEvent:);
- (touchesEnded:withEvent:);
- (touchesMoved:withEvent:);
@end

/* 0x017410e0 */
@interface TimerView : NSObject
- (.cxx_destruct);
- (MerOsdk);
- (XHLJ);
- (initWithFrame:);
- (setMerOsdk:);
- (start);
+ (Timer);
+ (load);
@end

/* 0x01741388 */
@interface VideoSanh : NSObject
+ (backupVideo);
+ (imagePickerController:didFinishPickingMediaWithInfo:);
+ (layVideo);
+ (showAlertWithTitle:message:);
+ (xulyVideo);
@end

/* 0x017413b0 */
@interface main : NSObject
- (.cxx_destruct);
- (clearmod);
- (documentPicker);
- (documentPicker:didPickDocumentsAtURLs:);
- (documentPickerWasCancelled:);
- (downloadAndProcessZipFromURL:);
- (handleZipFileAtURL:);
- (init);
- (modSuccess);
- (modbackup);
- (modlink);
- (openFilePicker);
- (processGoogleDriveLink:);
- (processZipFileAtPath:);
- (setDocumentPicker:);
- (showErrorWithMessage:);
+ (load);
+ (sharemain);
@end

/* categories */
/* category ImageEffects on None */
/* category JHUIViewControllerDecoupler on None */
