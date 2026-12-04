/*
 * AWSS3.framework/AWSS3 - Objective-C 2.0 metadata (arm64 Mach-O dylib)
 * Static extraction from __objc_classlist, __objc_data, __objc_const, __objc_ivar,
 * __objc_methname, __objc_methtype, __objc_classname, __objc_protolist.
 * Declarations only: this image contains class metadata, not source or method bodies.
 *
 * classes=76  ivars=521  properties=534  methods=1628  protocols=9  categories=2
 * UUID: 46db57df-fc7e-3fda-91f2-a731c106073c
 * Type encodings decoded from __objc_methtype; unknown encodings=0.
 */
#pragma once

@class CADisplayLink, CAGradientLayer, CALayer, CAShapeLayer, MTKView, NSDictionary, NSLayoutConstraint, NSMutableArray, NSMutableData, NSMutableDictionary, NSObject, NSString, NSTimer, NSURL, UIActivityIndicatorView, UIButton, UIColor, UIDocumentPickerViewController, UIFont, UIImage, UIImageView, UILabel, UIScrollView, UISwitch, UITapGestureRecognizer, UITextField, UITextView, UIView, UIViewController, UIVisualEffectView, UIWindow;

@protocol NSObject
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
- (BOOL)isEqual:(id)arg1;
- (Class)class;
- (id)self;
- (id)performSelector:(SEL)arg1;
- (id)performSelector:(SEL)arg1 withObject:(id)arg2;
- (id)performSelector:(SEL)arg1 withObject:(id)arg2 withObject:(id)arg3;
- (BOOL)isProxy;
- (BOOL)isKindOfClass:(Class)arg1;
- (BOOL)isMemberOfClass:(Class)arg1;
- (BOOL)conformsToProtocol:(id)arg1;
- (BOOL)respondsToSelector:(SEL)arg1;
- (id)retain;
- (void)release;
- (id)autorelease;
- (unsigned long long)retainCount;
- (struct _NSZone *)zone;
- (unsigned long long)hash;
- (Class)superclass;
- (id)description;
@optional
- (id)debugDescription;
@end

@protocol UITextFieldDelegate <NSObject>
@optional
- (BOOL)textFieldShouldBeginEditing:(id)arg1;
- (void)textFieldDidBeginEditing:(id)arg1;
- (BOOL)textFieldShouldEndEditing:(id)arg1;
- (void)textFieldDidEndEditing:(id)arg1;
- (void)textFieldDidEndEditing:(id)arg1 reason:(long long)arg2;
- (BOOL)textField:(id)arg1 shouldChangeCharactersInRange:(struct _NSRange)arg2 replacementString:(id)arg3;
- (void)textFieldDidChangeSelection:(id)arg1;
- (BOOL)textFieldShouldClear:(id)arg1;
- (BOOL)textFieldShouldReturn:(id)arg1;
- (id)textField:(id)arg1 editMenuForCharactersInRange:(struct _NSRange)arg2 suggestedActions:(id)arg3;
- (void)textField:(id)arg1 willPresentEditMenuWithAnimator:(id)arg2;
- (void)textField:(id)arg1 willDismissEditMenuWithAnimator:(id)arg2;
- (void)textField:(id)arg1 insertInputSuggestion:(id)arg2;
@end

@protocol UIGestureRecognizerDelegate <NSObject>
@optional
- (BOOL)gestureRecognizerShouldBegin:(id)arg1;
- (BOOL)gestureRecognizer:(id)arg1 shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)arg2;
- (BOOL)gestureRecognizer:(id)arg1 shouldRequireFailureOfGestureRecognizer:(id)arg2;
- (BOOL)gestureRecognizer:(id)arg1 shouldBeRequiredToFailByGestureRecognizer:(id)arg2;
- (BOOL)gestureRecognizer:(id)arg1 shouldReceiveTouch:(id)arg2;
- (BOOL)gestureRecognizer:(id)arg1 shouldReceivePress:(id)arg2;
- (BOOL)gestureRecognizer:(id)arg1 shouldReceiveEvent:(id)arg2;
@end

@protocol SCLItemsBuilder__Protocol__Fluent <NSObject>
- (void)setupFluent;
@end

@protocol NSCopying
- (id)copyWithZone:(struct _NSZone *)arg1;
@end

@protocol MTKViewDelegate <NSObject>
- (void)mtkView:(id)arg1 drawableSizeWillChange:(struct CGSize)arg2;
- (void)drawInMTKView:(id)arg1;
@end

@protocol UIImagePickerControllerDelegate <NSObject>
@optional
- (void)imagePickerController:(id)arg1 didFinishPickingImage:(id)arg2 editingInfo:(id)arg3;
- (void)imagePickerController:(id)arg1 didFinishPickingMediaWithInfo:(id)arg2;
- (void)imagePickerControllerDidCancel:(id)arg1;
@end

@protocol UINavigationControllerDelegate <NSObject>
@optional
- (void)navigationController:(id)arg1 willShowViewController:(id)arg2 animated:(BOOL)arg3;
- (void)navigationController:(id)arg1 didShowViewController:(id)arg2 animated:(BOOL)arg3;
- (unsigned long long)navigationControllerSupportedInterfaceOrientations:(id)arg1;
- (long long)navigationControllerPreferredInterfaceOrientationForPresentation:(id)arg1;
- (id)navigationController:(id)arg1 interactionControllerForAnimationController:(id)arg2;
- (id)navigationController:(id)arg1 animationControllerForOperation:(long long)arg2 fromViewController:(id)arg3 toViewController:(id)arg4;
@end

@protocol UIDocumentPickerDelegate <NSObject>
@optional
- (void)documentPicker:(id)arg1 didPickDocumentsAtURLs:(id)arg2;
- (void)documentPickerWasCancelled:(id)arg1;
- (void)documentPicker:(id)arg1 didPickDocumentAtURL:(id)arg2;
@end

/* ------------------------------------------------------------------ */
/* License / key classes - declaration-only                            */
/* ------------------------------------------------------------------ */

/* 0x1740000 [PP] */
@interface PPEnterKeyView : UIView <UITextFieldDelegate, UIGestureRecognizerDelegate>
{
    BOOL _didSubmit; // 0x8
    unsigned char _enterKeyTheme; // 0x9
    BOOL _usesExplicitTheme; // 0xa
    UIView *_cardView; // 0x10
    UIView *_iconContainer; // 0x18
    UILabel *_titleLabel; // 0x20
    UILabel *_msgLabel; // 0x28
    UITextField *_keyField; // 0x30
    UIView *_okButtonWrap; // 0x38
    UIButton *_okButton; // 0x40
    CAGradientLayer *_okBtnGradient; // 0x48
    UIButton *_contactButton; // 0x50
    NSString *_contactUrl; // 0x58
    NSString *_placeholderText; // 0x60
    id _onSubmit; // 0x68
    double _keyboardHeight; // 0x70
    NSLayoutConstraint *_cardCYConstraint; // 0x78
    NSTimer *_countdownTimer; // 0x80
    long long _countdownSeconds; // 0x88
    NSString *_baseMsg; // 0x90
    UIView *_timerBarBg; // 0x98
    double _barDuration; // 0xa0
    UIView *_themeRail; // 0xa8
    UIView *_dragHandle; // 0xb0
    UIView *_headerBand; // 0xb8
    CAGradientLayer *_headerGradient; // 0xc0
    UIView *_terminalTitleBar; // 0xc8
    UILabel *_terminalTitleLabel; // 0xd0
    UILabel *_themePromptLabel; // 0xd8
    UIView *_themeSideRail; // 0xe0
    UIView *_desktopTitleBar; // 0xe8
    UILabel *_desktopChromeLabel; // 0xf0
    UILabel *_desktopCloseLabel; // 0xf8
    UIView *_specialThemeHeader; // 0x100
    UILabel *_specialThemeBadge; // 0x108
    UIView *_specialThemeFrame; // 0x110
}
@property (nonatomic, retain) UIView *cardView;
@property (nonatomic, retain) UIView *iconContainer;
@property (nonatomic, retain) UILabel *titleLabel;
@property (nonatomic, retain) UILabel *msgLabel;
@property (nonatomic, retain) UITextField *keyField;
@property (nonatomic, retain) UIView *okButtonWrap;
@property (nonatomic, retain) UIButton *okButton;
@property (nonatomic, retain) CAGradientLayer *okBtnGradient;
@property (nonatomic, retain) UIButton *contactButton;
@property (nonatomic, copy) NSString *contactUrl;
@property (nonatomic, copy) NSString *placeholderText;
@property (nonatomic, copy) id onSubmit;
@property (nonatomic) double keyboardHeight;
@property (nonatomic, retain) NSLayoutConstraint *cardCYConstraint;
@property (nonatomic, retain) NSTimer *countdownTimer;
@property (nonatomic) long long countdownSeconds;
@property (nonatomic, copy) NSString *baseMsg;
@property (nonatomic, retain) UIView *timerBarBg;
@property (nonatomic) double barDuration;
@property (nonatomic) BOOL didSubmit;
@property (nonatomic) unsigned char enterKeyTheme;
@property (nonatomic) BOOL usesExplicitTheme;
@property (nonatomic, retain) UIView *themeRail;
@property (nonatomic, retain) UIView *dragHandle;
@property (nonatomic, retain) UIView *headerBand;
@property (nonatomic, retain) CAGradientLayer *headerGradient;
@property (nonatomic, retain) UIView *terminalTitleBar;
@property (nonatomic, retain) UILabel *terminalTitleLabel;
@property (nonatomic, retain) UILabel *themePromptLabel;
@property (nonatomic, retain) UIView *themeSideRail;
@property (nonatomic, retain) UIView *desktopTitleBar;
@property (nonatomic, retain) UILabel *desktopChromeLabel;
@property (nonatomic, retain) UILabel *desktopCloseLabel;
@property (nonatomic, retain) UIView *specialThemeHeader;
@property (nonatomic, retain) UILabel *specialThemeBadge;
@property (nonatomic, retain) UIView *specialThemeFrame;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
+ (void)pp_6f2fbba479e81beeafdcb1:(id)arg1 duration:(double)arg2 isDark:(BOOL)arg3;
+ (id)pp_f959319eed85185ba199b7:(id)arg1 text:(id)arg2 size:(double)arg3;
+ (id)showInView:(id)arg1 title:(id)arg2 message:(id)arg3 okText:(id)arg4 contactText:(id)arg5 contactUrl:(id)arg6 placeholder:(id)arg7 timeout:(double)arg8 onSubmit:(id)arg9;
+ (id)showInView:(id)arg1 title:(id)arg2 message:(id)arg3 okText:(id)arg4 contactText:(id)arg5 contactUrl:(id)arg6 placeholder:(id)arg7 timeout:(double)arg8 theme:(unsigned char)arg9 onSubmit:(id)arg10;
- (void)traitCollectionDidChange:(id)arg1;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (void)pp_aae838504a7dbe21f07367;
- (void)layoutSubviews;
- (void)setupKeyboardNotifications;
- (void)pp_2f4e00fddc454f91812599;
- (void)keyboardWillShow:(id)arg1;
- (void)keyboardWillHide:(id)arg1;
- (void)handleTapGesture:(id)arg1;
- (BOOL)gestureRecognizer:(id)arg1 shouldReceiveTouch:(id)arg2;
- (BOOL)textFieldShouldReturn:(id)arg1;
- (void)textFieldDidEndEditing:(id)arg1;
- (void)pp_15962c1b92afff521e9bed;
- (void)pp_e38654f47ab1293c5da2df;
- (void)dismiss;
- (void)dealloc;
- (id)cardView;
- (void)setCardView:(id)arg1;
- (id)iconContainer;
- (void)setIconContainer:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)msgLabel;
- (void)setMsgLabel:(id)arg1;
- (id)keyField;
- (void)setKeyField:(id)arg1;
- (id)okButtonWrap;
- (void)setOkButtonWrap:(id)arg1;
- (id)okButton;
- (void)setOkButton:(id)arg1;
- (id)okBtnGradient;
- (void)setOkBtnGradient:(id)arg1;
- (id)contactButton;
- (void)setContactButton:(id)arg1;
- (id)contactUrl;
- (void)setContactUrl:(id)arg1;
- (id)placeholderText;
- (void)setPlaceholderText:(id)arg1;
- (id)onSubmit;
- (void)setOnSubmit:(id)arg1;
- (double)keyboardHeight;
- (void)setKeyboardHeight:(double)arg1;
- (id)cardCYConstraint;
- (void)setCardCYConstraint:(id)arg1;
- (id)countdownTimer;
- (void)setCountdownTimer:(id)arg1;
- (long long)countdownSeconds;
- (void)setCountdownSeconds:(long long)arg1;
- (id)baseMsg;
- (void)setBaseMsg:(id)arg1;
- (id)timerBarBg;
- (void)setTimerBarBg:(id)arg1;
- (double)barDuration;
- (void)setBarDuration:(double)arg1;
- (BOOL)didSubmit;
- (void)setDidSubmit:(BOOL)arg1;
- (unsigned char)enterKeyTheme;
- (void)setEnterKeyTheme:(unsigned char)arg1;
- (BOOL)usesExplicitTheme;
- (void)setUsesExplicitTheme:(BOOL)arg1;
- (id)themeRail;
- (void)setThemeRail:(id)arg1;
- (id)dragHandle;
- (void)setDragHandle:(id)arg1;
- (id)headerBand;
- (void)setHeaderBand:(id)arg1;
- (id)headerGradient;
- (void)setHeaderGradient:(id)arg1;
- (id)terminalTitleBar;
- (void)setTerminalTitleBar:(id)arg1;
- (id)terminalTitleLabel;
- (void)setTerminalTitleLabel:(id)arg1;
- (id)themePromptLabel;
- (void)setThemePromptLabel:(id)arg1;
- (id)themeSideRail;
- (void)setThemeSideRail:(id)arg1;
- (id)desktopTitleBar;
- (void)setDesktopTitleBar:(id)arg1;
- (id)desktopChromeLabel;
- (void)setDesktopChromeLabel:(id)arg1;
- (id)desktopCloseLabel;
- (void)setDesktopCloseLabel:(id)arg1;
- (id)specialThemeHeader;
- (void)setSpecialThemeHeader:(id)arg1;
- (id)specialThemeBadge;
- (void)setSpecialThemeBadge:(id)arg1;
- (id)specialThemeFrame;
- (void)setSpecialThemeFrame:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740190 [PP] */
@interface PPAPIKey : NSObject
+ (id)shared;
- (void)setToken:(id)arg1;
- (void)setEN:(BOOL)arg1;
- (void)setVer:(id)arg1;
- (id)getDeviceKey;
- (id)getKeyExpire;
- (id)getKeyAmount;
- (id)getDeviceID;
- (id)getAppBundle;
- (void)exitKey:(id)arg1;
- (void)copyKey:(id)arg1;
- (void)packageData:(id)arg1;
- (void)loading:(id)arg1;
@end

/* 0x17400a0 [PP] */
@interface PPUDIDAlertView : UIView
{
    BOOL _themeChromeFullWidth; // 0x8
    unsigned char _udidTheme; // 0x9
    BOOL _didFinish; // 0xa
    id _onGet; // 0x10
    CAShapeLayer *_countdownLayer; // 0x18
    CAShapeLayer *_trackLayer; // 0x20
    NSTimer *_countdownTimer; // 0x28
    double _timeout; // 0x30
    UIView *_cardView; // 0x38
    UIView *_iconContainer; // 0x40
    UILabel *_titleLabel; // 0x48
    UILabel *_msgLabel; // 0x50
    UIView *_getButtonWrap; // 0x58
    UIButton *_getButton; // 0x60
    CAGradientLayer *_getBtnGradient; // 0x68
    UIView *_themeChromeView; // 0x70
}
@property (nonatomic, copy) id onGet;
@property (nonatomic, retain) CAShapeLayer *countdownLayer;
@property (nonatomic, retain) CAShapeLayer *trackLayer;
@property (nonatomic, retain) NSTimer *countdownTimer;
@property (nonatomic) double timeout;
@property (nonatomic, retain) UIView *cardView;
@property (nonatomic, retain) UIView *iconContainer;
@property (nonatomic, retain) UILabel *titleLabel;
@property (nonatomic, retain) UILabel *msgLabel;
@property (nonatomic, retain) UIView *getButtonWrap;
@property (nonatomic, retain) UIButton *getButton;
@property (nonatomic, retain) CAGradientLayer *getBtnGradient;
@property (nonatomic, retain) UIView *themeChromeView;
@property (nonatomic) BOOL themeChromeFullWidth;
@property (nonatomic) unsigned char udidTheme;
@property (nonatomic) BOOL didFinish;
+ (id)showInView:(id)arg1 title:(id)arg2 message:(id)arg3 getText:(id)arg4 timeout:(double)arg5 onGet:(id)arg6;
+ (id)showInView:(id)arg1 title:(id)arg2 message:(id)arg3 getText:(id)arg4 timeout:(double)arg5 theme:(unsigned char)arg6 onGet:(id)arg7;
- (void)traitCollectionDidChange:(id)arg1;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (id)pp_b2e6b141b0e81ecb54b951:(id)arg1 color:(id)arg2 monospace:(BOOL)arg3;
- (id)pp_bb89a47a2019d8f49b02d1:(id)arg1 size:(double)arg2;
- (void)pp_3ce76eb6f3f9bb6a3041c9:(id)arg1 replacingHandle:(id)arg2;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)pp_935eac44e62532d721ce33;
- (void)pp_50a388205be2a8f811c5c7:(char *)arg1;
- (void)dismiss;
- (id)onGet;
- (void)setOnGet:(id)arg1;
- (id)countdownLayer;
- (void)setCountdownLayer:(id)arg1;
- (id)trackLayer;
- (void)setTrackLayer:(id)arg1;
- (id)countdownTimer;
- (void)setCountdownTimer:(id)arg1;
- (double)timeout;
- (void)setTimeout:(double)arg1;
- (id)cardView;
- (void)setCardView:(id)arg1;
- (id)iconContainer;
- (void)setIconContainer:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)msgLabel;
- (void)setMsgLabel:(id)arg1;
- (id)getButtonWrap;
- (void)setGetButtonWrap:(id)arg1;
- (id)getButton;
- (void)setGetButton:(id)arg1;
- (id)getBtnGradient;
- (void)setGetBtnGradient:(id)arg1;
- (id)themeChromeView;
- (void)setThemeChromeView:(id)arg1;
- (BOOL)themeChromeFullWidth;
- (void)setThemeChromeFullWidth:(BOOL)arg1;
- (unsigned char)udidTheme;
- (void)setUdidTheme:(unsigned char)arg1;
- (BOOL)didFinish;
- (void)setDidFinish:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x1740140 [PP] */
@interface PPSSEClient : NSObject
{
    struct { struct ssl_st *ssl; struct ssl_ctx_st *ctx; int fd; int *cancel; struct { char *data; unsigned long long len; unsigned long long cap; } rx; int headers_done; int http_status; } _pp_stream; // 0x8
    BOOL _pp_stream_open; // 0x48
    char _lastPayloadSigBuf[1100]; // 0x49
    unsigned long long _lastPayloadSigLen; // 0x498
    BOOL _pp_3770f796b3645adf588095; // 0x4a0
    int _pp_9313dc3a210310c2ea3b4b; // 0x4a4
    int _pp_fd8018d0c476685a4cac2d; // 0x4a8
    NSMutableData *_lineBuffer; // 0x4b0
    id _onEvent; // 0x4b8
    id _onDisconnect; // 0x4c0
}
@property (nonatomic, retain) NSMutableData *lineBuffer;
@property (nonatomic, copy) id onEvent;
@property (nonatomic, copy) id onDisconnect;
@property (nonatomic) BOOL pp_3770f796b3645adf588095;
@property (nonatomic) int pp_9313dc3a210310c2ea3b4b;
@property (nonatomic) int pp_fd8018d0c476685a4cac2d;
+ (id)startWithHost:(char *)arg1 port:(int)arg2 path:(char *)arg3 onEvent:(id)arg4;
- (void)pp_078bbb86bedd5ea09599b7;
- (void)pp_a7a7e7f16567d534d1ad76:(BOOL)arg1;
- (void)cancel;
- (int)pp_ba56b0c291c7e0097251a6;
- (BOOL)pp_8d930a12e76394db1aea7f;
- (int)pp_54a1a92ceae4ed3fb2b015;
- (void)pp_52543539caa1e8a6d20ecd:(BOOL)arg1;
- (void)pp_a4e5e2750cfede5362731c:(char *)arg1 port:(int)arg2 path:(char *)arg3;
- (void)pp_e0f64eac8b7e146354411e:(void *)arg1 length:(unsigned long long)arg2;
- (void)pp_4f42fa502b1dbad8e760ea;
- (void)pp_62ec3bd8943de56b48c3af:(char *)arg1 length:(unsigned long long)arg2;
- (void)pp_fd42eaf85920e50bcc60d3:(char *)arg1 length:(unsigned long long)arg2;
- (id)lineBuffer;
- (void)setLineBuffer:(id)arg1;
- (id)onEvent;
- (void)setOnEvent:(id)arg1;
- (id)onDisconnect;
- (void)setOnDisconnect:(id)arg1;
- (BOOL)pp_3770f796b3645adf588095;
- (void)setPp_3770f796b3645adf588095:(BOOL)arg1;
- (int)pp_9313dc3a210310c2ea3b4b;
- (void)setPp_9313dc3a210310c2ea3b4b:(int)arg1;
- (int)pp_fd8018d0c476685a4cac2d;
- (void)setPp_fd8018d0c476685a4cac2d:(int)arg1;
- (void).cxx_destruct;
@end

/* 0x17400f0 [PP] */
@interface PPOfflineDenyUI : UIView
{
    id _onDismiss; // 0x8
    UIView *_cardView; // 0x10
    UIView *_iconContainer; // 0x18
    UILabel *_titleLabel; // 0x20
    UILabel *_introLabel; // 0x28
    UIScrollView *_bulletsScroll; // 0x30
    UILabel *_bulletsLabel; // 0x38
    UIView *_contactWrap; // 0x40
    UIButton *_contactButton; // 0x48
    UIView *_okWrap; // 0x50
    UIButton *_okButton; // 0x58
    CAGradientLayer *_okGradient; // 0x60
}
@property (nonatomic, copy) id onDismiss;
@property (nonatomic, retain) UIView *cardView;
@property (nonatomic, retain) UIView *iconContainer;
@property (nonatomic, retain) UILabel *titleLabel;
@property (nonatomic, retain) UILabel *introLabel;
@property (nonatomic, retain) UIScrollView *bulletsScroll;
@property (nonatomic, retain) UILabel *bulletsLabel;
@property (nonatomic, retain) UIView *contactWrap;
@property (nonatomic, retain) UIButton *contactButton;
@property (nonatomic, retain) UIView *okWrap;
@property (nonatomic, retain) UIButton *okButton;
@property (nonatomic, retain) CAGradientLayer *okGradient;
+ (id)showInView:(id)arg1 onDismiss:(id)arg2;
- (void)traitCollectionDidChange:(id)arg1;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (void)layoutSubviews;
- (void)pp_e38654f47ab1293c5da2df;
- (void)pp_15962c1b92afff521e9bed;
- (void)dismiss;
- (id)onDismiss;
- (void)setOnDismiss:(id)arg1;
- (id)cardView;
- (void)setCardView:(id)arg1;
- (id)iconContainer;
- (void)setIconContainer:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)introLabel;
- (void)setIntroLabel:(id)arg1;
- (id)bulletsScroll;
- (void)setBulletsScroll:(id)arg1;
- (id)bulletsLabel;
- (void)setBulletsLabel:(id)arg1;
- (id)contactWrap;
- (void)setContactWrap:(id)arg1;
- (id)contactButton;
- (void)setContactButton:(id)arg1;
- (id)okWrap;
- (void)setOkWrap:(id)arg1;
- (id)okButton;
- (void)setOkButton:(id)arg1;
- (id)okGradient;
- (void)setOkGradient:(id)arg1;
- (void).cxx_destruct;
@end

/* ------------------------------------------------------------------ */
/* Classes                                                             */
/* ------------------------------------------------------------------ */

/* 0x1740f28 */
@interface AOVLOAD : NSObject
{
    BOOL _menuCapsuleOpen; // 0x8
    BOOL _menuCapsuleDragged; // 0x9
    ImGuiDrawView *_vna; // 0x10
    UILabel *_menuCapsuleLabel; // 0x18
    UIView *_menuCapsulePressGlow; // 0x20
    CAShapeLayer *_menuCapsuleEdgeLight; // 0x28
    NSTimer *_menuCapsuleTimer; // 0x30
    struct CGPoint _menuCapsuleTouchStart; // 0x38
    struct CGPoint _menuCapsuleCenterStart; // 0x48
}
@property (nonatomic, retain) ImGuiDrawView *vna;
@property (nonatomic, retain) UILabel *menuCapsuleLabel;
@property (nonatomic, retain) UIView *menuCapsulePressGlow;
@property (nonatomic, retain) CAShapeLayer *menuCapsuleEdgeLight;
@property (nonatomic, retain) NSTimer *menuCapsuleTimer;
@property (nonatomic) BOOL menuCapsuleOpen;
@property (nonatomic) BOOL menuCapsuleDragged;
@property (nonatomic) struct CGPoint menuCapsuleTouchStart;
@property (nonatomic) struct CGPoint menuCapsuleCenterStart;
+ (void)load;
- (void)setupStreamHide;
- (void)setupIconView;
- (void)refreshMenuCapsule;
- (void)iconTouchDown:(id)arg1 withEvent:(id)arg2;
- (void)resetMenuCapsulePress;
- (void)buttonDragged:(id)arg1 withEvent:(id)arg2;
- (void)handleSingleTap;
- (void)showMenu;
- (void)applyStreamerMode;
- (void)hideMenu;
- (id)vna;
- (void)setVna:(id)arg1;
- (id)menuCapsuleLabel;
- (void)setMenuCapsuleLabel:(id)arg1;
- (id)menuCapsulePressGlow;
- (void)setMenuCapsulePressGlow:(id)arg1;
- (id)menuCapsuleEdgeLight;
- (void)setMenuCapsuleEdgeLight:(id)arg1;
- (id)menuCapsuleTimer;
- (void)setMenuCapsuleTimer:(id)arg1;
- (BOOL)menuCapsuleOpen;
- (void)setMenuCapsuleOpen:(BOOL)arg1;
- (BOOL)menuCapsuleDragged;
- (void)setMenuCapsuleDragged:(BOOL)arg1;
- (struct CGPoint)menuCapsuleTouchStart;
- (void)setMenuCapsuleTouchStart:(struct CGPoint)arg1;
- (struct CGPoint)menuCapsuleCenterStart;
- (void)setMenuCapsuleCenterStart:(struct CGPoint)arg1;
- (void).cxx_destruct;
@end

/* 0x1740f78 */
@interface ClearALLDatAPP : NSObject
+ (void)clearAllData;
@end

/* 0x17411f8 */
@interface FramebufferDescriptor : NSObject <NSCopying>
{
    unsigned long long _sampleCount; // 0x8
    unsigned long long _colorPixelFormat; // 0x10
    unsigned long long _depthPixelFormat; // 0x18
    unsigned long long _stencilPixelFormat; // 0x20
}
@property (nonatomic) unsigned long long sampleCount;
@property (nonatomic) unsigned long long colorPixelFormat;
@property (nonatomic) unsigned long long depthPixelFormat;
@property (nonatomic) unsigned long long stencilPixelFormat;
- (id)initWithRenderPassDescriptor:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)hash;
- (BOOL)isEqual:(id)arg1;
- (unsigned long long)sampleCount;
- (void)setSampleCount:(unsigned long long)arg1;
- (unsigned long long)colorPixelFormat;
- (void)setColorPixelFormat:(unsigned long long)arg1;
- (unsigned long long)depthPixelFormat;
- (void)setDepthPixelFormat:(unsigned long long)arg1;
- (unsigned long long)stencilPixelFormat;
- (void)setStencilPixelFormat:(unsigned long long)arg1;
@end

/* 0x1741310 [ImGui] */
@interface ImGuiDrawView : UIViewController <MTKViewDelegate>
{
    UIButton *_savagewizardAimButton; // 0x8
    UIButton *_savagewizardPunishButton; // 0x10
    UIButton *_savagewizardBuyButton; // 0x18
    UIButton *_savagewizardFloButton; // 0x20
    NSDictionary *_SAVAGEWIZARDThemeTextures; // 0x28
    id<MTLTexture> _savagewizardYueIcon; // 0x30
    id<MTLDevice> _device; // 0x38
    id<MTLCommandQueue> _commandQueue; // 0x40
    NSObject<OS_dispatch_semaphore> *_renderSlots; // 0x48
    double _lastFrameTime; // 0x50
    id<MTLTexture> _icon_0; // 0x58
    id<MTLTexture> _icon_1; // 0x60
    id<MTLTexture> _icon_2; // 0x68
    id<MTLTexture> _icon_3; // 0x70
    id<MTLTexture> _icon_4; // 0x78
    id<MTLTexture> _icon_5; // 0x80
    id<MTLTexture> _icon_6; // 0x88
    id<MTLTexture> _icon_7; // 0x90
    id<MTLTexture> _icon_8; // 0x98
    id<MTLTexture> _icon_9; // 0xa0
}
@property (nonatomic, retain) UIButton *savagewizardAimButton;
@property (nonatomic, retain) UIButton *savagewizardPunishButton;
@property (nonatomic, retain) UIButton *savagewizardBuyButton;
@property (nonatomic, retain) UIButton *savagewizardFloButton;
@property (nonatomic, copy) NSDictionary *SAVAGEWIZARDThemeTextures;
@property (nonatomic, retain) id<MTLTexture> savagewizardYueIcon;
@property (nonatomic, retain) id<MTLDevice> device;
@property (nonatomic, retain) id<MTLCommandQueue> commandQueue;
@property (nonatomic, retain) NSObject<OS_dispatch_semaphore> *renderSlots;
@property (nonatomic) double lastFrameTime;
@property (nonatomic, retain) id<MTLTexture> icon_0;
@property (nonatomic, retain) id<MTLTexture> icon_1;
@property (nonatomic, retain) id<MTLTexture> icon_2;
@property (nonatomic, retain) id<MTLTexture> icon_3;
@property (nonatomic, retain) id<MTLTexture> icon_4;
@property (nonatomic, retain) id<MTLTexture> icon_5;
@property (nonatomic, retain) id<MTLTexture> icon_6;
@property (nonatomic, retain) id<MTLTexture> icon_7;
@property (nonatomic, retain) id<MTLTexture> icon_8;
@property (nonatomic, retain) id<MTLTexture> icon_9;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
+ (void)AutoUpdateHook;
+ (void)AutoLoadAnti;
+ (void)initoffset;
+ (void)LuuChucNang;
+ (void)LoadChucNang;
+ (void)showChange:(BOOL)arg1;
- (void)initImageTexture:(id)arg1;
- (void)addHeroTexture:(id)arg1 heroID:(int)arg2 base64Data:(id)arg3;
- (void)addHeroTexture:(id)arg1 heroName:(id)arg2 base64Data:(id)arg3;
- (void)initSkillTextures:(id)arg1;
- (void)addSkillTexture:(id)arg1 SkillCDID:(int)arg2 base64Data:(id)arg3;
- (id)loadImageTexture:(id)arg1 data:(id)arg2;
- (id)loadImageTexture:(id)arg1 data:(id)arg2 maskHealIcon:(BOOL)arg3;
- (id)syncFloatingButton:(id)arg1 enabled:(BOOL)arg2 active:(BOOL)arg3 control:(int)arg4 title:(id)arg5 window:(id)arg6;
- (void)dealloc;
- (void)syncFloatingControls;
- (void)toggleFloatingControl:(id)arg1;
- (void)dragFloatingControl:(id)arg1;
- (void)loadSAVAGEWIZARDThemeTextures;
- (id)initWithNibName:(id)arg1 bundle:(id)arg2;
- (id)mtkView;
- (void)loadView;
- (void)viewDidLoad;
- (void)updateIOWithTouchEvent:(id)arg1;
- (void)touchesBegan:(id)arg1 withEvent:(id)arg2;
- (void)touchesMoved:(id)arg1 withEvent:(id)arg2;
- (void)touchesCancelled:(id)arg1 withEvent:(id)arg2;
- (void)touchesEnded:(id)arg1 withEvent:(id)arg2;
- (void)drawInMTKView:(id)arg1;
- (void)mtkView:(id)arg1 drawableSizeWillChange:(struct CGSize)arg2;
- (id)savagewizardAimButton;
- (void)setSavagewizardAimButton:(id)arg1;
- (id)savagewizardPunishButton;
- (void)setSavagewizardPunishButton:(id)arg1;
- (id)savagewizardBuyButton;
- (void)setSavagewizardBuyButton:(id)arg1;
- (id)savagewizardFloButton;
- (void)setSavagewizardFloButton:(id)arg1;
- (id)SAVAGEWIZARDThemeTextures;
- (void)setSAVAGEWIZARDThemeTextures:(id)arg1;
- (id)savagewizardYueIcon;
- (void)setSavagewizardYueIcon:(id)arg1;
- (id)device;
- (void)setDevice:(id)arg1;
- (id)commandQueue;
- (void)setCommandQueue:(id)arg1;
- (id)renderSlots;
- (void)setRenderSlots:(id)arg1;
- (double)lastFrameTime;
- (void)setLastFrameTime:(double)arg1;
- (id)icon_0;
- (void)setIcon_0:(id)arg1;
- (id)icon_1;
- (void)setIcon_1:(id)arg1;
- (id)icon_2;
- (void)setIcon_2:(id)arg1;
- (id)icon_3;
- (void)setIcon_3:(id)arg1;
- (id)icon_4;
- (void)setIcon_4:(id)arg1;
- (id)icon_5;
- (void)setIcon_5:(id)arg1;
- (id)icon_6;
- (void)setIcon_6:(id)arg1;
- (id)icon_7;
- (void)setIcon_7:(id)arg1;
- (id)icon_8;
- (void)setIcon_8:(id)arg1;
- (id)icon_9;
- (void)setIcon_9:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740ff0 [ImGui] */
@interface ImGuiLoad : NSObject
{
    ImGuiDrawView *_vna; // 0x8
}
@property (nonatomic, retain) ImGuiDrawView *vna;
+ (id)share;
- (void)show;
- (void)hide;
- (id)vna;
- (void)setVna:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740fa0 [ImGui] */
@interface ImGuiTouchView : MTKView
- (BOOL)pointInside:(struct CGPoint)arg1 withEvent:(id)arg2;
@end

/* 0x1741180 */
@interface InternalFPSMonitor : NSObject
{
    float _currentFPS; // 0x8
    CADisplayLink *_displayLink; // 0x10
    long long _frameCount; // 0x18
    double _lastTime; // 0x20
}
@property (nonatomic) float currentFPS;
@property (nonatomic, retain) CADisplayLink *displayLink;
@property (nonatomic) long long frameCount;
@property (nonatomic) double lastTime;
+ (id)sharedMonitor;
- (id)init;
- (void)start;
- (void)tick:(id)arg1;
- (void)dealloc;
- (float)currentFPS;
- (void)setCurrentFPS:(float)arg1;
- (id)displayLink;
- (void)setDisplayLink:(id)arg1;
- (long long)frameCount;
- (void)setFrameCount:(long long)arg1;
- (double)lastTime;
- (void)setLastTime:(double)arg1;
- (void).cxx_destruct;
@end

/* 0x1740640 [JG] */
@interface JGProgressHUD : UIView
{
    BOOL _transitioning; // 0x8
    BOOL _updateAfterAppear; // 0x9
    BOOL _dismissAfterTransitionFinished; // 0xa
    BOOL _dismissAfterTransitionFinishedWithAnimation; // 0xb
    double _displayTimestamp; // 0x10
    id _displayBlock; // 0x18
    BOOL _effectiveIndicatorViewNeedsUpdate; // 0x20
    UIView *_blurViewContainer; // 0x28
    UIView *_shadowView; // 0x30
    CAShapeLayer *_shadowMaskLayer; // 0x38
    NSMutableArray *_dismissActions; // 0x40
    BOOL _automaticStyle; // 0x48
    BOOL _square; // 0x49
    BOOL _vibrancyEnabled; // 0x4a
    BOOL _voiceOverEnabled; // 0x4b
    BOOL _thick; // 0x4c
    float _progress; // 0x50
    UIView *_HUDView; // 0x58
    UIVisualEffectView *_blurView; // 0x60
    UIVisualEffectView *_vibrancyView; // 0x68
    UILabel *_textLabel; // 0x70
    UILabel *_detailTextLabel; // 0x78
    JGProgressHUDIndicatorView *_indicatorView; // 0x80
    JGProgressHUDAnimation *_animation; // 0x88
    UIView *_contentView; // 0x90
    unsigned long long _style; // 0x98
    UIView *_targetView; // 0xa0
    id<JGProgressHUDDelegate> _delegate; // 0xa8
    JGProgressHUDShadow *_shadow; // 0xb0
    unsigned long long _position; // 0xb8
    unsigned long long _interactionType; // 0xc0
    unsigned long long _parallaxMode; // 0xc8
    double _cornerRadius; // 0xd0
    double _minimumDisplayTime; // 0xd8
    id _tapOnHUDViewBlock; // 0xe0
    id _tapOutsideBlock; // 0xe8
    JGProgressHUDIndicatorView *_effectiveIndicatorView; // 0xf0
    struct UIEdgeInsets _contentInsets; // 0xf8
}
@property (nonatomic) BOOL thick;
@property (nonatomic, readonly) UIVisualEffectView *blurView;
@property (nonatomic, readonly) UIVisualEffectView *vibrancyView;
@property (nonatomic, readonly) JGProgressHUDIndicatorView *effectiveIndicatorView;
@property (nonatomic) unsigned long long style;
@property (nonatomic, readonly, weak) UIView *targetView;
@property (nonatomic, weak) id<JGProgressHUDDelegate> delegate;
@property (nonatomic, readonly) UIView *HUDView;
@property (nonatomic, readonly) UIView *contentView;
@property (nonatomic, readonly) UILabel *textLabel;
@property (nonatomic, readonly) UILabel *detailTextLabel;
@property (nonatomic, retain) JGProgressHUDIndicatorView *indicatorView;
@property (nonatomic, retain) JGProgressHUDShadow *shadow;
@property (nonatomic) unsigned long long position;
@property (nonatomic, retain) JGProgressHUDAnimation *animation;
@property (nonatomic) unsigned long long interactionType;
@property (nonatomic) unsigned long long parallaxMode;
@property (nonatomic) BOOL square;
@property (nonatomic) BOOL vibrancyEnabled;
@property (nonatomic) double cornerRadius;
@property (nonatomic) struct UIEdgeInsets contentInsets;
@property (nonatomic, readonly, getter=isVisible) BOOL visible;
@property (nonatomic) float progress;
@property (nonatomic) double minimumDisplayTime;
@property (nonatomic) BOOL voiceOverEnabled;
@property (nonatomic, copy) id tapOnHUDViewBlock;
@property (nonatomic, copy) id tapOutsideBlock;
+ (id)allProgressHUDsInView:(id)arg1;
+ (id)_allProgressHUDsInViewHierarchy:(id)arg1;
+ (id)allProgressHUDsInViewHierarchy:(id)arg1;
+ (void)keyboardFrameWillChange:(id)arg1;
+ (void)keyboardFrameDidChange:(id)arg1;
+ (void)keyboardDidHide;
+ (void)load;
+ (struct CGRect)currentKeyboardFrame;
+ (id)progressHUDWithStyle:(unsigned long long)arg1;
+ (id)progressHUDWithAutomaticStyle;
- (id)init;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithStyle:(unsigned long long)arg1;
- (id)initWithAutomaticStyle;
- (void)setHUDViewFrameCenterWithSize:(struct CGSize)arg1 insetViewFrame:(struct CGRect)arg2;
- (void)updateShadowViewMask;
- (void)layoutHUD;
- (struct CGRect)insetFrameForView:(id)arg1;
- (void)applyCornerRadius;
- (void)cleanUpAfterPresentation;
- (void)showInView:(id)arg1;
- (void)layoutSubviews;
- (void)showInView:(id)arg1 animated:(BOOL)arg2;
- (void)showInView:(id)arg1 animated:(BOOL)arg2 afterDelay:(double)arg3;
- (void)cleanUpAfterDismissal;
- (void)dismiss;
- (void)dismissAnimated:(BOOL)arg1;
- (void)dismissAfterDelay:(double)arg1;
- (void)dismissAfterDelay:(double)arg1 animated:(BOOL)arg2;
- (void)dismissAfterDelay:(double)arg1 animated:(BOOL)arg2 completion:(id)arg3;
- (void)performAfterDismiss:(id)arg1;
- (void)tapped:(id)arg1;
- (void)keyboardFrameChanged:(id)arg1;
- (void)updateMotionOnHUDView;
- (void)animationDidFinish:(BOOL)arg1;
- (BOOL)isVisible;
- (id)blurView;
- (id)vibrancyView;
- (id)contentView;
- (id)textLabel;
- (id)detailTextLabel;
- (id)animation;
- (void)setStyle:(unsigned long long)arg1;
- (void)setCornerRadius:(double)arg1;
- (void)setShadow:(id)arg1;
- (void)setAnimation:(id)arg1;
- (void)setParallaxMode:(unsigned long long)arg1;
- (void)setPosition:(unsigned long long)arg1;
- (void)setSquare:(BOOL)arg1;
- (void)setThick:(BOOL)arg1;
- (void)setVibrancyEnabled:(BOOL)arg1;
- (void)setIndicatorView:(id)arg1;
- (void)setEffectiveIndicatorView:(id)arg1;
- (void)layoutMarginsDidChange;
- (void)setContentInsets:(struct UIEdgeInsets)arg1;
- (void)setProgress:(float)arg1;
- (void)setProgress:(float)arg1 animated:(BOOL)arg2;
- (void)traitCollectionDidChange:(id)arg1;
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)observeValueForKeyPath:(id)arg1 ofObject:(id)arg2 change:(id)arg3 context:(void *)arg4;
- (void)dealloc;
- (void)removeObservers;
- (id)HUDView;
- (id)indicatorView;
- (unsigned long long)style;
- (id)targetView;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)shadow;
- (unsigned long long)position;
- (unsigned long long)interactionType;
- (void)setInteractionType:(unsigned long long)arg1;
- (unsigned long long)parallaxMode;
- (BOOL)square;
- (BOOL)vibrancyEnabled;
- (double)cornerRadius;
- (struct UIEdgeInsets)contentInsets;
- (float)progress;
- (double)minimumDisplayTime;
- (void)setMinimumDisplayTime:(double)arg1;
- (BOOL)voiceOverEnabled;
- (void)setVoiceOverEnabled:(BOOL)arg1;
- (id)tapOnHUDViewBlock;
- (void)setTapOnHUDViewBlock:(id)arg1;
- (id)tapOutsideBlock;
- (void)setTapOutsideBlock:(id)arg1;
- (BOOL)thick;
- (id)effectiveIndicatorView;
- (void).cxx_destruct;
@end

/* 0x17406b8 [JG] */
@interface JGProgressHUDAnimation : NSObject
{
    BOOL _presenting; // 0x8
    JGProgressHUD *_progressHUD; // 0x10
}
@property (nonatomic, weak) JGProgressHUD *progressHUD;
+ (id)animation;
- (void)show;
- (void)hide;
- (void)animationFinished;
- (id)progressHUD;
- (void)setProgressHUD:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x17406e0 [JG] */
@interface JGProgressHUDErrorIndicatorView : JGProgressHUDImageIndicatorView
- (id)initWithContentView:(id)arg1;
- (id)init;
- (void)updateAccessibility;
@end

/* 0x1740730 [JG] */
@interface JGProgressHUDFadeAnimation : JGProgressHUDAnimation
{
    double _duration; // 0x8
    unsigned long long _animationOptions; // 0x10
}
@property (nonatomic) double duration;
@property (nonatomic) unsigned long long animationOptions;
- (id)init;
- (void)setAnimationOptions:(unsigned long long)arg1;
- (void)show;
- (void)hide;
- (double)duration;
- (void)setDuration:(double)arg1;
- (unsigned long long)animationOptions;
@end

/* 0x1740780 [JG] */
@interface JGProgressHUDFadeZoomAnimation : JGProgressHUDAnimation
{
    double _shrinkAnimationDuaration; // 0x8
    double _expandAnimationDuaration; // 0x10
    struct CGSize _expandScale; // 0x18
}
@property (nonatomic) double shrinkAnimationDuaration;
@property (nonatomic) double expandAnimationDuaration;
@property (nonatomic) struct CGSize expandScale;
- (id)init;
- (void)show;
- (void)hide;
- (double)shrinkAnimationDuaration;
- (void)setShrinkAnimationDuaration:(double)arg1;
- (double)expandAnimationDuaration;
- (void)setExpandAnimationDuaration:(double)arg1;
- (struct CGSize)expandScale;
- (void)setExpandScale:(struct CGSize)arg1;
@end

/* 0x17407d0 [JG] */
@interface JGProgressHUDImageIndicatorView : JGProgressHUDIndicatorView
{
    BOOL _customizedTintColor; // 0x8
}
- (id)initWithImage:(id)arg1;
- (void)setUpForHUDStyle:(unsigned long long)arg1 vibrancyEnabled:(BOOL)arg2;
- (void)setTintColor:(id)arg1;
@end

/* 0x1740820 [JG] */
@interface JGProgressHUDIndeterminateIndicatorView : JGProgressHUDIndicatorView
- (id)init;
- (id)initWithHUDStyle:(unsigned long long)arg1;
- (void)setUpForHUDStyle:(unsigned long long)arg1 vibrancyEnabled:(BOOL)arg2;
- (void)setColor:(id)arg1;
- (void)updateAccessibility;
@end

/* 0x1740870 [JG] */
@interface JGProgressHUDIndicatorView : UIView
{
    BOOL _accessibilityUpdateScheduled; // 0x8
    float _progress; // 0xc
    UIView *_contentView; // 0x10
}
@property (nonatomic) float progress;
@property (nonatomic, readonly) UIView *contentView;
+ (void)runBlock:(id)arg1;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)init;
- (id)initWithContentView:(id)arg1;
- (void)setUpForHUDStyle:(unsigned long long)arg1 vibrancyEnabled:(BOOL)arg2;
- (void)setNeedsAccessibilityUpdate;
- (void)updateAccessibilityIfNeeded;
- (void)updateAccessibility;
- (void)setProgress:(float)arg1;
- (void)setProgress:(float)arg1 animated:(BOOL)arg2;
- (float)progress;
- (id)contentView;
- (void).cxx_destruct;
@end

/* 0x17408e8 [JG] */
@interface JGProgressHUDPieIndicatorLayer : CALayer
@property (nonatomic) float progress;
@property (nonatomic, weak) UIColor *color;
@property (nonatomic, weak) UIColor *fillColor;
+ (BOOL)needsDisplayForKey:(id)arg1;
- (id)actionForKey:(id)arg1;
- (void)drawInContext:(struct CGContext *)arg1;
@end

/* 0x1740910 [JG] */
@interface JGProgressHUDPieIndicatorView : JGProgressHUDIndicatorView
{
    UIColor *_color; // 0x8
    UIColor *_fillColor; // 0x10
}
@property (nonatomic, retain) UIColor *color;
@property (nonatomic, retain) UIColor *fillColor;
+ (Class)layerClass;
- (id)init;
- (id)initWithHUDStyle:(unsigned long long)arg1;
- (id)initWithContentView:(id)arg1;
- (void)setColor:(id)arg1;
- (void)setFillColor:(id)arg1;
- (void)setProgress:(float)arg1 animated:(BOOL)arg2;
- (void)setUpForHUDStyle:(unsigned long long)arg1 vibrancyEnabled:(BOOL)arg2;
- (id)color;
- (id)fillColor;
- (void).cxx_destruct;
@end

/* 0x1740988 [JG] */
@interface JGProgressHUDRingIndicatorLayer : CALayer
@property (nonatomic) float progress;
@property (nonatomic, weak) UIColor *ringColor;
@property (nonatomic, weak) UIColor *ringBackgroundColor;
@property (nonatomic) BOOL roundProgressLine;
@property (nonatomic) double ringWidth;
+ (BOOL)needsDisplayForKey:(id)arg1;
- (id)actionForKey:(id)arg1;
- (void)drawInContext:(struct CGContext *)arg1;
@end

/* 0x17409b0 [JG] */
@interface JGProgressHUDRingIndicatorView : JGProgressHUDIndicatorView
{
    BOOL _roundProgressLine; // 0x8
    UIColor *_ringBackgroundColor; // 0x10
    UIColor *_ringColor; // 0x18
    double _ringWidth; // 0x20
}
@property (nonatomic, retain) UIColor *ringBackgroundColor;
@property (nonatomic, retain) UIColor *ringColor;
@property (nonatomic) BOOL roundProgressLine;
@property (nonatomic) double ringWidth;
+ (Class)layerClass;
- (id)init;
- (id)initWithHUDStyle:(unsigned long long)arg1;
- (id)initWithContentView:(id)arg1;
- (void)setRoundProgressLine:(BOOL)arg1;
- (void)setRingColor:(id)arg1;
- (void)setRingBackgroundColor:(id)arg1;
- (void)setRingWidth:(double)arg1;
- (void)setProgress:(float)arg1 animated:(BOOL)arg2;
- (void)setUpForHUDStyle:(unsigned long long)arg1 vibrancyEnabled:(BOOL)arg2;
- (id)ringBackgroundColor;
- (id)ringColor;
- (BOOL)roundProgressLine;
- (double)ringWidth;
- (void).cxx_destruct;
@end

/* 0x1740a00 [JG] */
@interface JGProgressHUDShadow : NSObject
{
    float _opacity; // 0x8
    UIColor *_color; // 0x10
    double _radius; // 0x18
    struct CGSize _offset; // 0x20
}
@property (nonatomic, readonly) UIColor *color;
@property (nonatomic, readonly) struct CGSize offset;
@property (nonatomic, readonly) double radius;
@property (nonatomic, readonly) float opacity;
+ (id)shadowWithColor:(id)arg1 offset:(struct CGSize)arg2 radius:(double)arg3 opacity:(float)arg4;
- (id)initWithColor:(id)arg1 offset:(struct CGSize)arg2 radius:(double)arg3 opacity:(float)arg4;
- (id)color;
- (struct CGSize)offset;
- (double)radius;
- (float)opacity;
- (void).cxx_destruct;
@end

/* 0x1740a50 [JG] */
@interface JGProgressHUDSuccessIndicatorView : JGProgressHUDImageIndicatorView
- (id)initWithContentView:(id)arg1;
- (id)init;
- (void)updateAccessibility;
@end

/* 0x1741068 */
@interface JHPP : NSObject
+ (id)currentViewController;
+ (void)pushVC:(id)arg1 from:(id)arg2;
+ (void)pushVC:(id)arg1 from:(id)arg2 animated:(BOOL)arg3;
+ (void)pushVC:(id)arg1 paramter:(id)arg2 from:(id)arg3;
+ (void)pushVC:(id)arg1 paramter:(id)arg2 from:(id)arg3 animated:(BOOL)arg4;
+ (void)presentVC:(id)arg1 from:(id)arg2;
+ (void)presentVC:(id)arg1 from:(id)arg2 animated:(BOOL)arg3;
+ (void)presentVC:(id)arg1 from:(id)arg2 navigation:(BOOL)arg3;
+ (void)presentVC:(id)arg1 from:(id)arg2 navigation:(BOOL)arg3 animated:(BOOL)arg4;
+ (void)presentVC:(id)arg1 paramter:(id)arg2 from:(id)arg3;
+ (void)presentVC:(id)arg1 paramter:(id)arg2 from:(id)arg3 animated:(BOOL)arg4;
+ (void)presentVC:(id)arg1 paramter:(id)arg2 from:(id)arg3 navigation:(BOOL)arg4;
+ (void)presentVC:(id)arg1 paramter:(id)arg2 from:(id)arg3 navigation:(BOOL)arg4 animated:(BOOL)arg5;
+ (id)fetchViewController:(id)arg1;
+ (id)fetchViewControllerFromView:(id)arg1;
+ (id)fetchViewControllerFromRootViewController;
@end

/* 0x17410b8 */
@interface JHUIViewControllerDecoupler : NSObject
+ (id)jh_controllerFromString:(id)arg1 paramter:(id)arg2;
+ (id)jh_notice_vc:(id)arg1;
@end

/* 0x1740ed8 */
@interface MenuInteraction : UIView
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)touchesBegan:(id)arg1 withEvent:(id)arg2;
- (void)touchesMoved:(id)arg1 withEvent:(id)arg2;
- (void)touchesCancelled:(id)arg1 withEvent:(id)arg2;
- (void)touchesEnded:(id)arg1 withEvent:(id)arg2;
@end

/* 0x1741220 [Metal] */
@interface MetalBuffer : NSObject
{
    id<MTLBuffer> _buffer; // 0x8
    double _lastReuseTime; // 0x10
}
@property (nonatomic, retain) id<MTLBuffer> buffer;
@property (nonatomic) double lastReuseTime;
- (id)initWithBuffer:(id)arg1;
- (id)buffer;
- (void)setBuffer:(id)arg1;
- (double)lastReuseTime;
- (void)setLastReuseTime:(double)arg1;
- (void).cxx_destruct;
@end

/* 0x17411d0 [Metal] */
@interface MetalContext : NSObject
{
    id<MTLDepthStencilState> _depthStencilState; // 0x8
    FramebufferDescriptor *_framebufferDescriptor; // 0x10
    NSMutableDictionary *_renderPipelineStateCache; // 0x18
    id<MTLTexture> _fontTexture; // 0x20
    NSMutableArray *_bufferCache; // 0x28
    double _lastBufferCachePurge; // 0x30
}
@property (nonatomic, retain) id<MTLDepthStencilState> depthStencilState;
@property (nonatomic, retain) FramebufferDescriptor *framebufferDescriptor;
@property (nonatomic, retain) NSMutableDictionary *renderPipelineStateCache;
@property (nonatomic, retain) id<MTLTexture> fontTexture;
@property (nonatomic, retain) NSMutableArray *bufferCache;
@property (nonatomic) double lastBufferCachePurge;
- (id)init;
- (void)makeDeviceObjectsWithDevice:(id)arg1;
- (void)makeFontTextureWithDevice:(id)arg1;
- (id)dequeueReusableBufferOfLength:(unsigned long long)arg1 device:(id)arg2;
- (void)enqueueReusableBuffer:(id)arg1;
- (id)renderPipelineStateForFrameAndDevice:(id)arg1;
- (id)_renderPipelineStateForFramebufferDescriptor:(id)arg1 device:(id)arg2;
- (void)emptyRenderPipelineStateCache;
- (void)setupRenderState:(struct ImDrawData *)arg1 commandBuffer:(id)arg2 commandEncoder:(id)arg3 renderPipelineState:(id)arg4 vertexBuffer:(id)arg5 vertexBufferOffset:(unsigned long long)arg6;
- (void)renderDrawData:(struct ImDrawData *)arg1 commandBuffer:(id)arg2 commandEncoder:(id)arg3;
- (id)depthStencilState;
- (void)setDepthStencilState:(id)arg1;
- (id)framebufferDescriptor;
- (void)setFramebufferDescriptor:(id)arg1;
- (id)renderPipelineStateCache;
- (void)setRenderPipelineStateCache:(id)arg1;
- (id)fontTexture;
- (void)setFontTexture:(id)arg1;
- (id)bufferCache;
- (void)setBufferCache:(id)arg1;
- (double)lastBufferCachePurge;
- (void)setLastBufferCachePurge:(double)arg1;
- (void).cxx_destruct;
@end

/* 0x1740618 [PP] */
@interface PPAlertPresentationToken : NSObject
{
    BOOL _teardownFired; // 0x8
    BOOL _flowCompletionFired; // 0x9
    unsigned long long _identifier; // 0x10
    unsigned long long _state; // 0x18
    PPAlertRequest *_request; // 0x20
    UIView *_view; // 0x28
    id _hud; // 0x30
    id _pendingTimerBlock; // 0x38
    id _teardownBlock; // 0x40
    id _previousAccessibilityElement; // 0x48
    UIView *_accessibilityFallbackView; // 0x50
}
@property (nonatomic) unsigned long long identifier;
@property (nonatomic) unsigned long long state;
@property (nonatomic) BOOL teardownFired;
@property (nonatomic) BOOL flowCompletionFired;
@property (nonatomic, retain) PPAlertRequest *request;
@property (nonatomic, weak) UIView *view;
@property (nonatomic, weak) id hud;
@property (nonatomic, copy) id pendingTimerBlock;
@property (nonatomic, copy) id teardownBlock;
@property (nonatomic, weak) id previousAccessibilityElement;
@property (nonatomic, weak) UIView *accessibilityFallbackView;
- (unsigned long long)identifier;
- (void)setIdentifier:(unsigned long long)arg1;
- (unsigned long long)state;
- (void)setState:(unsigned long long)arg1;
- (BOOL)teardownFired;
- (void)setTeardownFired:(BOOL)arg1;
- (BOOL)flowCompletionFired;
- (void)setFlowCompletionFired:(BOOL)arg1;
- (id)request;
- (void)setRequest:(id)arg1;
- (id)view;
- (void)setView:(id)arg1;
- (id)hud;
- (void)setHud:(id)arg1;
- (id)pendingTimerBlock;
- (void)setPendingTimerBlock:(id)arg1;
- (id)teardownBlock;
- (void)setTeardownBlock:(id)arg1;
- (id)previousAccessibilityElement;
- (void)setPreviousAccessibilityElement:(id)arg1;
- (id)accessibilityFallbackView;
- (void)setAccessibilityFallbackView:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x17405c8 [PP] */
@interface PPAlertRequest : NSObject
{
    NSString *_title; // 0x8
    NSString *_message; // 0x10
    long long _kind; // 0x18
    unsigned long long _debouncePolicy; // 0x20
    unsigned long long _completionPolicy; // 0x28
    PPAlertSemanticIdentity *_identity; // 0x30
    double _requestedDuration; // 0x38
    unsigned long long _presentationPolicy; // 0x40
    id _completion; // 0x48
}
@property (nonatomic, copy) NSString *title;
@property (nonatomic, copy) NSString *message;
@property (nonatomic) long long kind;
@property (nonatomic) unsigned long long debouncePolicy;
@property (nonatomic) unsigned long long completionPolicy;
@property (nonatomic, retain) PPAlertSemanticIdentity *identity;
@property (nonatomic) double requestedDuration;
@property (nonatomic) unsigned long long presentationPolicy;
@property (nonatomic, copy) id completion;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)message;
- (void)setMessage:(id)arg1;
- (long long)kind;
- (void)setKind:(long long)arg1;
- (unsigned long long)debouncePolicy;
- (void)setDebouncePolicy:(unsigned long long)arg1;
- (unsigned long long)completionPolicy;
- (void)setCompletionPolicy:(unsigned long long)arg1;
- (id)identity;
- (void)setIdentity:(id)arg1;
- (double)requestedDuration;
- (void)setRequestedDuration:(double)arg1;
- (unsigned long long)presentationPolicy;
- (void)setPresentationPolicy:(unsigned long long)arg1;
- (id)completion;
- (void)setCompletion:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740578 [PP] */
@interface PPAlertSemanticIdentity : NSObject
{
    NSString *_eventName; // 0x8
    NSString *_requestID; // 0x10
    NSString *_scopeID; // 0x18
}
@property (nonatomic, copy) NSString *eventName;
@property (nonatomic, copy) NSString *requestID;
@property (nonatomic, copy) NSString *scopeID;
- (id)eventName;
- (void)setEventName:(id)arg1;
- (id)requestID;
- (void)setRequestID:(id)arg1;
- (id)scopeID;
- (void)setScopeID:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x17401e0 [PP] */
@interface PPAlertVC : UIViewController
- (void)traitCollectionDidChange:(id)arg1;
- (unsigned long long)supportedInterfaceOrientations;
- (BOOL)shouldAutorotate;
- (BOOL)prefersStatusBarHidden;
- (long long)preferredStatusBarStyle;
- (BOOL)prefersHomeIndicatorAutoHidden;
- (unsigned long long)preferredScreenEdgesDeferringSystemGestures;
- (void)viewWillTransitionToSize:(struct CGSize)arg1 withTransitionCoordinator:(id)arg2;
@end

/* 0x173fd08 [PP] */
@interface PPDimLease : NSObject
{
    BOOL _blocksTouches; // 0x8
    BOOL _released; // 0x9
    UIView *_root; // 0x10
    UIView *_owner; // 0x18
    unsigned long long _token; // 0x20
    unsigned long long _handoffToken; // 0x28
    unsigned long long _context; // 0x30
    unsigned long long _generation; // 0x38
}
@property (nonatomic, weak) UIView *root;
@property (nonatomic, weak) UIView *owner;
@property (nonatomic) unsigned long long token;
@property (nonatomic) unsigned long long handoffToken;
@property (nonatomic) unsigned long long context;
@property (nonatomic) unsigned long long generation;
@property (nonatomic) BOOL blocksTouches;
@property (nonatomic) BOOL released;
- (id)root;
- (void)setRoot:(id)arg1;
- (id)owner;
- (void)setOwner:(id)arg1;
- (unsigned long long)token;
- (void)setToken:(unsigned long long)arg1;
- (unsigned long long)handoffToken;
- (void)setHandoffToken:(unsigned long long)arg1;
- (unsigned long long)context;
- (void)setContext:(unsigned long long)arg1;
- (unsigned long long)generation;
- (void)setGeneration:(unsigned long long)arg1;
- (BOOL)blocksTouches;
- (void)setBlocksTouches:(BOOL)arg1;
- (BOOL)released;
- (void)setReleased:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x173fd58 [PP] */
@interface PPDimRootState : NSObject
{
    UIView *_root; // 0x8
    UIView *_surface; // 0x10
    NSMutableArray *_leases; // 0x18
    unsigned long long _generation; // 0x20
}
@property (nonatomic, weak) UIView *root;
@property (nonatomic, retain) UIView *surface;
@property (nonatomic, retain) NSMutableArray *leases;
@property (nonatomic) unsigned long long generation;
- (id)root;
- (void)setRoot:(id)arg1;
- (id)surface;
- (void)setSurface:(id)arg1;
- (id)leases;
- (void)setLeases:(id)arg1;
- (unsigned long long)generation;
- (void)setGeneration:(unsigned long long)arg1;
- (void).cxx_destruct;
@end

/* 0x173fcb8 [PP] */
@interface PPEnterKeyHandoff : NSObject
{
    BOOL _presentInstant; // 0x8
    unsigned long long _identifier; // 0x10
    unsigned long long _state; // 0x18
    UIView *_dimRoot; // 0x20
}
@property (nonatomic) unsigned long long identifier;
@property (nonatomic) unsigned long long state;
@property (nonatomic, weak) UIView *dimRoot;
@property (nonatomic) BOOL presentInstant;
- (unsigned long long)identifier;
- (void)setIdentifier:(unsigned long long)arg1;
- (unsigned long long)state;
- (void)setState:(unsigned long long)arg1;
- (id)dimRoot;
- (void)setDimRoot:(id)arg1;
- (BOOL)presentInstant;
- (void)setPresentInstant:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x173ffd8 [PP] */
@interface PPEnterKeyThemeTokens : NSObject
{
    BOOL _monospace; // 0x8
    BOOL _forceDark; // 0x9
    UIColor *_primaryA; // 0x10
    UIColor *_primaryB; // 0x18
    UIColor *_cardLight; // 0x20
    UIColor *_cardDark; // 0x28
    UIColor *_fieldLight; // 0x30
    UIColor *_fieldDark; // 0x38
    UIColor *_textLight; // 0x40
    UIColor *_textDark; // 0x48
    double _cardRadius; // 0x50
    double _fieldRadius; // 0x58
}
@property (nonatomic, retain) UIColor *primaryA;
@property (nonatomic, retain) UIColor *primaryB;
@property (nonatomic, retain) UIColor *cardLight;
@property (nonatomic, retain) UIColor *cardDark;
@property (nonatomic, retain) UIColor *fieldLight;
@property (nonatomic, retain) UIColor *fieldDark;
@property (nonatomic, retain) UIColor *textLight;
@property (nonatomic, retain) UIColor *textDark;
@property (nonatomic) double cardRadius;
@property (nonatomic) double fieldRadius;
@property (nonatomic) BOOL monospace;
@property (nonatomic) BOOL forceDark;
- (id)primaryA;
- (void)setPrimaryA:(id)arg1;
- (id)primaryB;
- (void)setPrimaryB:(id)arg1;
- (id)cardLight;
- (void)setCardLight:(id)arg1;
- (id)cardDark;
- (void)setCardDark:(id)arg1;
- (id)fieldLight;
- (void)setFieldLight:(id)arg1;
- (id)fieldDark;
- (void)setFieldDark:(id)arg1;
- (id)textLight;
- (void)setTextLight:(id)arg1;
- (id)textDark;
- (void)setTextDark:(id)arg1;
- (double)cardRadius;
- (void)setCardRadius:(double)arg1;
- (double)fieldRadius;
- (void)setFieldRadius:(double)arg1;
- (BOOL)monospace;
- (void)setMonospace:(BOOL)arg1;
- (BOOL)forceDark;
- (void)setForceDark:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x1740398 [PP] */
@interface PPExtTokens : NSObject
{
    BOOL _vividBorder; // 0x8
    BOOL _monospaceTitle; // 0x9
    BOOL _forceDarkSurface; // 0xa
    UIColor *_accentA; // 0x10
    UIColor *_accentB; // 0x18
    UIColor *_cardLight; // 0x20
    UIColor *_cardDark; // 0x28
    UIColor *_danger; // 0x30
    double _cardRadius; // 0x38
    double _buttonRadius; // 0x40
    double _borderWidth; // 0x48
}
@property (nonatomic, retain) UIColor *accentA;
@property (nonatomic, retain) UIColor *accentB;
@property (nonatomic, retain) UIColor *cardLight;
@property (nonatomic, retain) UIColor *cardDark;
@property (nonatomic, retain) UIColor *danger;
@property (nonatomic) double cardRadius;
@property (nonatomic) double buttonRadius;
@property (nonatomic) double borderWidth;
@property (nonatomic) BOOL vividBorder;
@property (nonatomic) BOOL monospaceTitle;
@property (nonatomic) BOOL forceDarkSurface;
- (id)accentA;
- (void)setAccentA:(id)arg1;
- (id)accentB;
- (void)setAccentB:(id)arg1;
- (id)cardLight;
- (void)setCardLight:(id)arg1;
- (id)cardDark;
- (void)setCardDark:(id)arg1;
- (id)danger;
- (void)setDanger:(id)arg1;
- (double)cardRadius;
- (void)setCardRadius:(double)arg1;
- (double)buttonRadius;
- (void)setButtonRadius:(double)arg1;
- (double)borderWidth;
- (void)setBorderWidth:(double)arg1;
- (BOOL)vividBorder;
- (void)setVividBorder:(BOOL)arg1;
- (BOOL)monospaceTitle;
- (void)setMonospaceTitle:(BOOL)arg1;
- (BOOL)forceDarkSurface;
- (void)setForceDarkSurface:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x173ff10 [PP] */
@interface PPFooterToastView : UIView
{
    BOOL _pp_f564dbf8593e100f79ed7d; // 0x8
    UIVisualEffectView *_pp_4cd8fb39ccae5fef697e1d; // 0x10
    UIView *_pp_203a9de2aade545c996f7d; // 0x18
    UIView *_pp_992cadff21f30df70a4d31; // 0x20
    UIView *_pp_32f562c4a40205c275ef0d; // 0x28
    UILabel *_pp_a8298e63eed6ec4b39a519; // 0x30
    long long _pp_4c32d72796cd20b1c9fd04; // 0x38
    struct CGRect _pp_9f130b1995ee5cdc08cfa3; // 0x40
}
@property (nonatomic, weak) UIVisualEffectView *pp_4cd8fb39ccae5fef697e1d;
@property (nonatomic, weak) UIView *pp_203a9de2aade545c996f7d;
@property (nonatomic, weak) UIView *pp_992cadff21f30df70a4d31;
@property (nonatomic, weak) UIView *pp_32f562c4a40205c275ef0d;
@property (nonatomic, weak) UILabel *pp_a8298e63eed6ec4b39a519;
@property (nonatomic) long long pp_4c32d72796cd20b1c9fd04;
@property (nonatomic, getter=pp_2c660636da12c497a3617b) BOOL pp_f564dbf8593e100f79ed7d;
@property (nonatomic) struct CGRect pp_9f130b1995ee5cdc08cfa3;
- (void)traitCollectionDidChange:(id)arg1;
- (void)layoutSubviews;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (void)pp_5c1fe9947f8b532a4ab991;
- (BOOL)pp_cd3bb000d302decb92574d;
- (void)pp_a680d57bd7c6d91ae4b048:(double)arg1;
- (void)pp_c70adfbb68b41ffbeb839d;
- (void)pp_e3db765a96c609077c612c:(BOOL)arg1;
- (id)pp_4cd8fb39ccae5fef697e1d;
- (void)setPp_4cd8fb39ccae5fef697e1d:(id)arg1;
- (id)pp_203a9de2aade545c996f7d;
- (void)setPp_203a9de2aade545c996f7d:(id)arg1;
- (id)pp_992cadff21f30df70a4d31;
- (void)setPp_992cadff21f30df70a4d31:(id)arg1;
- (id)pp_32f562c4a40205c275ef0d;
- (void)setPp_32f562c4a40205c275ef0d:(id)arg1;
- (id)pp_a8298e63eed6ec4b39a519;
- (void)setPp_a8298e63eed6ec4b39a519:(id)arg1;
- (long long)pp_4c32d72796cd20b1c9fd04;
- (void)setPp_4c32d72796cd20b1c9fd04:(long long)arg1;
- (BOOL)pp_2c660636da12c497a3617b;
- (void)setPp_f564dbf8593e100f79ed7d:(BOOL)arg1;
- (struct CGRect)pp_9f130b1995ee5cdc08cfa3;
- (void)setPp_9f130b1995ee5cdc08cfa3:(struct CGRect)arg1;
- (void).cxx_destruct;
@end

/* 0x1740050 [PP] */
@interface PPGlassEnterKeyView : UIView <UITextFieldDelegate, UIGestureRecognizerDelegate>
{
    BOOL _didSubmit; // 0x8
    UIView *_panelBlurHost; // 0x10
    UIView *_contentPanel; // 0x18
    UIVisualEffectView *_keyGlassView; // 0x20
    UIView *_keyFieldFill; // 0x28
    UIView *_badgeView; // 0x30
    UIImageView *_badgeLogo; // 0x38
    UIView *_cooldownTrackView; // 0x40
    UIView *_cooldownFillView; // 0x48
    UIView *_okSolidWrap; // 0x50
    CAGradientLayer *_okGradient; // 0x58
    UIView *_contactWrap; // 0x60
    UILabel *_titleLabel; // 0x68
    UILabel *_msgLabel; // 0x70
    UITextField *_keyField; // 0x78
    UIButton *_okButton; // 0x80
    UIButton *_contactButton; // 0x88
    NSString *_contactUrl; // 0x90
    NSString *_okButtonText; // 0x98
    NSString *_contactButtonText; // 0xa0
    NSString *_baseMsg; // 0xa8
    id _onSubmit; // 0xb0
    NSTimer *_countdownTimer; // 0xb8
    long long _countdownSeconds; // 0xc0
    NSString *_placeholderText; // 0xc8
    double _barDuration; // 0xd0
    NSLayoutConstraint *_panelCYConstraint; // 0xd8
}
@property (nonatomic, retain) UIView *panelBlurHost;
@property (nonatomic, retain) UIView *contentPanel;
@property (nonatomic, retain) UIVisualEffectView *keyGlassView;
@property (nonatomic, retain) UIView *keyFieldFill;
@property (nonatomic, retain) UIView *badgeView;
@property (nonatomic, retain) UIImageView *badgeLogo;
@property (nonatomic, retain) UIView *cooldownTrackView;
@property (nonatomic, retain) UIView *cooldownFillView;
@property (nonatomic, retain) UIView *okSolidWrap;
@property (nonatomic, retain) CAGradientLayer *okGradient;
@property (nonatomic, retain) UIView *contactWrap;
@property (nonatomic, retain) UILabel *titleLabel;
@property (nonatomic, retain) UILabel *msgLabel;
@property (nonatomic, retain) UITextField *keyField;
@property (nonatomic, retain) UIButton *okButton;
@property (nonatomic, retain) UIButton *contactButton;
@property (nonatomic, copy) NSString *contactUrl;
@property (nonatomic, copy) NSString *okButtonText;
@property (nonatomic, copy) NSString *contactButtonText;
@property (nonatomic, copy) NSString *baseMsg;
@property (nonatomic, copy) id onSubmit;
@property (nonatomic, retain) NSTimer *countdownTimer;
@property (nonatomic) long long countdownSeconds;
@property (nonatomic, copy) NSString *placeholderText;
@property (nonatomic) double barDuration;
@property (nonatomic, retain) NSLayoutConstraint *panelCYConstraint;
@property (nonatomic) BOOL didSubmit;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
+ (id)showInView:(id)arg1 title:(id)arg2 message:(id)arg3 okText:(id)arg4 contactText:(id)arg5 contactUrl:(id)arg6 placeholder:(id)arg7 timeout:(double)arg8 onSubmit:(id)arg9;
- (void)traitCollectionDidChange:(id)arg1;
- (void)pp_93c5e875aed0328bf15a0a;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (void)pp_4211ea03465e87fdb174bb;
- (void)layoutSubviews;
- (void)pp_2c4ed18ad0c05e2f10d408:(BOOL)arg1;
- (void)pp_c29c4667f15dc458fab9c5:(BOOL)arg1;
- (void)pp_4718d4333529ec29166f20;
- (void)pp_263b3d46619c3a3d51f6f5;
- (void)pp_88e92926396d64c4d9a996:(id)arg1;
- (void)pp_efa6862198d4902d48fdc1:(id)arg1;
- (void)pp_d7cabb4e6fad038dc35e8f:(id)arg1;
- (BOOL)gestureRecognizer:(id)arg1 shouldReceiveTouch:(id)arg2;
- (BOOL)textFieldShouldReturn:(id)arg1;
- (void)textFieldDidBeginEditing:(id)arg1;
- (void)textFieldDidEndEditing:(id)arg1;
- (void)pp_15962c1b92afff521e9bed;
- (void)pp_e38654f47ab1293c5da2df;
- (void)dismiss;
- (void)dealloc;
- (id)panelBlurHost;
- (void)setPanelBlurHost:(id)arg1;
- (id)contentPanel;
- (void)setContentPanel:(id)arg1;
- (id)keyGlassView;
- (void)setKeyGlassView:(id)arg1;
- (id)keyFieldFill;
- (void)setKeyFieldFill:(id)arg1;
- (id)badgeView;
- (void)setBadgeView:(id)arg1;
- (id)badgeLogo;
- (void)setBadgeLogo:(id)arg1;
- (id)cooldownTrackView;
- (void)setCooldownTrackView:(id)arg1;
- (id)cooldownFillView;
- (void)setCooldownFillView:(id)arg1;
- (id)okSolidWrap;
- (void)setOkSolidWrap:(id)arg1;
- (id)okGradient;
- (void)setOkGradient:(id)arg1;
- (id)contactWrap;
- (void)setContactWrap:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)msgLabel;
- (void)setMsgLabel:(id)arg1;
- (id)keyField;
- (void)setKeyField:(id)arg1;
- (id)okButton;
- (void)setOkButton:(id)arg1;
- (id)contactButton;
- (void)setContactButton:(id)arg1;
- (id)contactUrl;
- (void)setContactUrl:(id)arg1;
- (id)okButtonText;
- (void)setOkButtonText:(id)arg1;
- (id)contactButtonText;
- (void)setContactButtonText:(id)arg1;
- (id)baseMsg;
- (void)setBaseMsg:(id)arg1;
- (id)onSubmit;
- (void)setOnSubmit:(id)arg1;
- (id)countdownTimer;
- (void)setCountdownTimer:(id)arg1;
- (long long)countdownSeconds;
- (void)setCountdownSeconds:(long long)arg1;
- (id)placeholderText;
- (void)setPlaceholderText:(id)arg1;
- (double)barDuration;
- (void)setBarDuration:(double)arg1;
- (id)panelCYConstraint;
- (void)setPanelCYConstraint:(id)arg1;
- (BOOL)didSubmit;
- (void)setDidSubmit:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x1740280 [PP] */
@interface PPHeaderNotiVC : PPAlertVC
- (void)viewDidLoad;
- (void)pp_bdc33b37f392fea02e635e:(id)arg1;
- (void)pp_5fa164a5edc83f49abb094:(id)arg1;
- (void)dealloc;
@end

/* 0x173fec0 [PP] */
@interface PPHeaderNotiView : PPLocalSecureView
{
    BOOL _pp_f564dbf8593e100f79ed7d; // 0x8
    UIVisualEffectView *_pp_4cd8fb39ccae5fef697e1d; // 0x10
    UIView *_pp_203a9de2aade545c996f7d; // 0x18
    UIView *_pp_0dd9ff9ee80b9ad7c6f388; // 0x20
    UIView *_pp_c88cedb000431bc06833ef; // 0x28
    UILabel *_pp_28bdc57a9cdc423a3f8bb2; // 0x30
    UILabel *_pp_55eac2b2c9555eef55ad15; // 0x38
    UIView *_pp_78881e11f52c72980412a8; // 0x40
    CAGradientLayer *_pp_682b154aef746570f77547; // 0x48
    UIView *_pp_f57f1236ad01445b8e372e; // 0x50
    NSTimer *_pp_f13381e97695d210eff501; // 0x58
    NSString *_pp_e2fb6e30d683830dd3640b; // 0x60
    double _pp_990dbe45fb98e4ed63de6c; // 0x68
    long long _pp_4c32d72796cd20b1c9fd04; // 0x70
}
@property (nonatomic, weak) UIVisualEffectView *pp_4cd8fb39ccae5fef697e1d;
@property (nonatomic, weak) UIView *pp_203a9de2aade545c996f7d;
@property (nonatomic, weak) UIView *pp_0dd9ff9ee80b9ad7c6f388;
@property (nonatomic, weak) UIView *pp_c88cedb000431bc06833ef;
@property (nonatomic, weak) UILabel *pp_28bdc57a9cdc423a3f8bb2;
@property (nonatomic, weak) UILabel *pp_55eac2b2c9555eef55ad15;
@property (nonatomic, weak) UIView *pp_78881e11f52c72980412a8;
@property (nonatomic, weak) CAGradientLayer *pp_682b154aef746570f77547;
@property (nonatomic, retain) UIView *pp_f57f1236ad01445b8e372e;
@property (nonatomic, retain) NSTimer *pp_f13381e97695d210eff501;
@property (nonatomic, copy) NSString *pp_e2fb6e30d683830dd3640b;
@property (nonatomic) double pp_990dbe45fb98e4ed63de6c;
@property (nonatomic) long long pp_4c32d72796cd20b1c9fd04;
@property (nonatomic, getter=pp_2c660636da12c497a3617b) BOOL pp_f564dbf8593e100f79ed7d;
- (void)traitCollectionDidChange:(id)arg1;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (BOOL)pp_19e8564269ab04a9aeddc0;
- (void)pp_5c1fe9947f8b532a4ab991;
- (void)pp_1263cbeb13b07756c09419:(double)arg1;
- (void)pp_5df5ec535faa4fe761166e:(double)arg1;
- (void)pp_9554ddf827be100452e377:(id)arg1;
- (void)pp_0e1f71671ad2ed435bc5ca:(id)arg1;
- (id)pp_4cd8fb39ccae5fef697e1d;
- (void)setPp_4cd8fb39ccae5fef697e1d:(id)arg1;
- (id)pp_203a9de2aade545c996f7d;
- (void)setPp_203a9de2aade545c996f7d:(id)arg1;
- (id)pp_0dd9ff9ee80b9ad7c6f388;
- (void)setPp_0dd9ff9ee80b9ad7c6f388:(id)arg1;
- (id)pp_c88cedb000431bc06833ef;
- (void)setPp_c88cedb000431bc06833ef:(id)arg1;
- (id)pp_28bdc57a9cdc423a3f8bb2;
- (void)setPp_28bdc57a9cdc423a3f8bb2:(id)arg1;
- (id)pp_55eac2b2c9555eef55ad15;
- (void)setPp_55eac2b2c9555eef55ad15:(id)arg1;
- (id)pp_78881e11f52c72980412a8;
- (void)setPp_78881e11f52c72980412a8:(id)arg1;
- (id)pp_682b154aef746570f77547;
- (void)setPp_682b154aef746570f77547:(id)arg1;
- (id)pp_f57f1236ad01445b8e372e;
- (void)setPp_f57f1236ad01445b8e372e:(id)arg1;
- (id)pp_f13381e97695d210eff501;
- (void)setPp_f13381e97695d210eff501:(id)arg1;
- (id)pp_e2fb6e30d683830dd3640b;
- (void)setPp_e2fb6e30d683830dd3640b:(id)arg1;
- (double)pp_990dbe45fb98e4ed63de6c;
- (void)setPp_990dbe45fb98e4ed63de6c:(double)arg1;
- (long long)pp_4c32d72796cd20b1c9fd04;
- (void)setPp_4c32d72796cd20b1c9fd04:(long long)arg1;
- (BOOL)pp_2c660636da12c497a3617b;
- (void)setPp_f564dbf8593e100f79ed7d:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x1740258 [PP] */
@interface PPHeaderNotiWindow : PPPassWindow
- (BOOL)canBecomeKeyWindow;
@end

/* 0x1740320 [PP] */
@interface PPHideHostVC : UIViewController
- (unsigned long long)supportedInterfaceOrientations;
- (BOOL)shouldAutorotate;
- (BOOL)prefersStatusBarHidden;
- (long long)preferredStatusBarStyle;
- (BOOL)prefersHomeIndicatorAutoHidden;
- (unsigned long long)preferredScreenEdgesDeferringSystemGestures;
- (void)traitCollectionDidChange:(id)arg1;
@end

/* 0x17402d0 [PP] */
@interface PPHideOverlayPassWindow : UIWindow
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
@end

/* 0x173fe48 [PP] */
@interface PPHideScreenShowView : UIView
{
    PPTFInner *_pp_272525799979eecaa397b2; // 0x8
    UIView *_pp_4c7a668733c444b423a14e; // 0x10
}
@property (nonatomic, retain) PPTFInner *pp_272525799979eecaa397b2;
@property (nonatomic, retain) UIView *pp_4c7a668733c444b423a14e;
- (id)init;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)pp_27d5c12abbbd13ef48b3dc;
- (void)layoutSubviews;
- (void)addSubview:(id)arg1;
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (id)pp_272525799979eecaa397b2;
- (id)pp_4c7a668733c444b423a14e;
- (void)setPp_272525799979eecaa397b2:(id)arg1;
- (void)setPp_4c7a668733c444b423a14e:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740500 [PP] */
@interface PPLoadingRingIndicatorView : UIView
{
    BOOL _ppDark; // 0x8
    BOOL _ppUseInfoIcon; // 0x9
    BOOL _ppUseApiKeyLogo; // 0xa
    UIColor *_ppAccent; // 0x10
    UIColor *_ppAccentSoft; // 0x18
    CAShapeLayer *_ppTrackLayer; // 0x20
    CAShapeLayer *_ppSpinLayer; // 0x28
    UIView *_ppSpinHost; // 0x30
    UIImageView *_ppIconView; // 0x38
}
@property (nonatomic) BOOL ppDark;
@property (nonatomic) BOOL ppUseInfoIcon;
@property (nonatomic) BOOL ppUseApiKeyLogo;
@property (nonatomic, retain) UIColor *ppAccent;
@property (nonatomic, retain) UIColor *ppAccentSoft;
@property (nonatomic, retain) CAShapeLayer *ppTrackLayer;
@property (nonatomic, retain) CAShapeLayer *ppSpinLayer;
@property (nonatomic, retain) UIView *ppSpinHost;
@property (nonatomic, retain) UIImageView *ppIconView;
+ (double)ppSide;
- (id)initWithDarkStyle:(BOOL)arg1;
- (id)initWithDarkStyle:(BOOL)arg1 useInfoIcon:(BOOL)arg2;
- (id)initWithDarkStyle:(BOOL)arg1 useInfoIcon:(BOOL)arg2 useApiKeyLogo:(BOOL)arg3;
- (struct CGSize)intrinsicContentSize;
- (void)pp_0b2eae4c780319e09c60fa:(BOOL)arg1;
- (void)pp_64de2f5bd345dbf5bf0592:(id)arg1 accentSoft:(id)arg2;
- (void)layoutSubviews;
- (BOOL)ppDark;
- (void)setPpDark:(BOOL)arg1;
- (BOOL)ppUseInfoIcon;
- (void)setPpUseInfoIcon:(BOOL)arg1;
- (BOOL)ppUseApiKeyLogo;
- (void)setPpUseApiKeyLogo:(BOOL)arg1;
- (id)ppAccent;
- (void)setPpAccent:(id)arg1;
- (id)ppAccentSoft;
- (void)setPpAccentSoft:(id)arg1;
- (id)ppTrackLayer;
- (void)setPpTrackLayer:(id)arg1;
- (id)ppSpinLayer;
- (void)setPpSpinLayer:(id)arg1;
- (id)ppSpinHost;
- (void)setPpSpinHost:(id)arg1;
- (id)ppIconView;
- (void)setPpIconView:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x173fdd0 [PP] */
@interface PPLocalSecureView : PPHideScreenShowView
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
@end

/* 0x17404b0 [PP] */
@interface PPMBPHUD : UIView
{
    PPMBPHUDBackgroundView *_backgroundView; // 0x8
    UIView *_bezelView; // 0x10
    UILabel *_label; // 0x18
    UILabel *_detailsLabel; // 0x20
    UIView *_customView; // 0x28
    id _completionBlock; // 0x30
    double _margin; // 0x38
    struct CGSize _minSize; // 0x40
}
@property (nonatomic, retain) PPMBPHUDBackgroundView *backgroundView;
@property (nonatomic, retain) UIView *bezelView;
@property (nonatomic, retain) UILabel *label;
@property (nonatomic, retain) UILabel *detailsLabel;
@property (nonatomic, retain) UIView *customView;
@property (nonatomic, copy) id completionBlock;
@property (nonatomic) double margin;
@property (nonatomic) struct CGSize minSize;
+ (id)showHUDAddedTo:(id)arg1 animated:(BOOL)arg2;
+ (id)HUDForView:(id)arg1;
- (id)initWithFrame:(struct CGRect)arg1;
- (void)setCustomView:(id)arg1;
- (void)layoutSubviews;
- (void)hideAnimated:(BOOL)arg1 afterDelay:(double)arg2;
- (id)backgroundView;
- (void)setBackgroundView:(id)arg1;
- (id)bezelView;
- (void)setBezelView:(id)arg1;
- (id)label;
- (void)setLabel:(id)arg1;
- (id)detailsLabel;
- (void)setDetailsLabel:(id)arg1;
- (id)customView;
- (id)completionBlock;
- (void)setCompletionBlock:(id)arg1;
- (double)margin;
- (void)setMargin:(double)arg1;
- (struct CGSize)minSize;
- (void)setMinSize:(struct CGSize)arg1;
- (void).cxx_destruct;
@end

/* 0x1740488 [PP] */
@interface PPMBPHUDBackgroundView : UIView
{
    UIColor *_color; // 0x8
}
@property (nonatomic, retain) UIColor *color;
- (void)setColor:(id)arg1;
- (id)color;
- (void).cxx_destruct;
@end

/* 0x173ff60 [PP] */
@interface PPPassWindow : UIWindow
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)traitCollectionDidChange:(id)arg1;
@end

/* 0x17403c0 [PP] */
@interface PPSkipConfirmView : UIView
{
    BOOL _themeChromeFullWidth; // 0x8
    unsigned char _confirmTheme; // 0x9
    BOOL _didResolve; // 0xa
    id _onCancel; // 0x10
    id _onConfirm; // 0x18
    UIView *_cardView; // 0x20
    UILabel *_titleLbl; // 0x28
    UILabel *_msgLbl; // 0x30
    UIButton *_cancelBtn; // 0x38
    UIButton *_confirmBtn; // 0x40
    UIView *_accentBar; // 0x48
    UIView *_themeChromeView; // 0x50
}
@property (nonatomic, copy) id onCancel;
@property (nonatomic, copy) id onConfirm;
@property (nonatomic, retain) UIView *cardView;
@property (nonatomic, retain) UILabel *titleLbl;
@property (nonatomic, retain) UILabel *msgLbl;
@property (nonatomic, retain) UIButton *cancelBtn;
@property (nonatomic, retain) UIButton *confirmBtn;
@property (nonatomic, retain) UIView *accentBar;
@property (nonatomic, retain) UIView *themeChromeView;
@property (nonatomic) BOOL themeChromeFullWidth;
@property (nonatomic) unsigned char confirmTheme;
@property (nonatomic) BOOL didResolve;
+ (id)showInView:(id)arg1;
+ (id)showInView:(id)arg1 theme:(unsigned char)arg2;
- (void)traitCollectionDidChange:(id)arg1;
- (void)pp_93c5e875aed0328bf15a0a;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (void)layoutSubviews;
- (void)pp_56db172df46eebc2c94838;
- (void)pp_11cff3405151914375511c;
- (void)dismiss;
- (id)onCancel;
- (void)setOnCancel:(id)arg1;
- (id)onConfirm;
- (void)setOnConfirm:(id)arg1;
- (id)cardView;
- (void)setCardView:(id)arg1;
- (id)titleLbl;
- (void)setTitleLbl:(id)arg1;
- (id)msgLbl;
- (void)setMsgLbl:(id)arg1;
- (id)cancelBtn;
- (void)setCancelBtn:(id)arg1;
- (id)confirmBtn;
- (void)setConfirmBtn:(id)arg1;
- (id)accentBar;
- (void)setAccentBar:(id)arg1;
- (id)themeChromeView;
- (void)setThemeChromeView:(id)arg1;
- (BOOL)themeChromeFullWidth;
- (void)setThemeChromeFullWidth:(BOOL)arg1;
- (unsigned char)confirmTheme;
- (void)setConfirmTheme:(unsigned char)arg1;
- (BOOL)didResolve;
- (void)setDidResolve:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x173fda8 [PP] */
@interface PPTFInner : UITextField
- (BOOL)canBecomeFirstResponder;
@end

/* 0x173fe70 [PP] */
@interface PPThemeBridgeView : UIView
- (id)initWithFrame:(struct CGRect)arg1;
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)traitCollectionDidChange:(id)arg1;
@end

/* 0x1740410 [PP] */
@interface PPUpdateAlert : UIView
{
    BOOL _themeChromeFullWidth; // 0x8
    unsigned char _updateTheme; // 0x9
    BOOL _didFinish; // 0xa
    BOOL _updateContentHidden; // 0xb
    id _onUpdate; // 0x10
    id _onSkip; // 0x18
    UIView *_cardView; // 0x20
    UIView *_iconContainer; // 0x28
    UILabel *_titleLbl; // 0x30
    UILabel *_msgLbl; // 0x38
    NSString *_boldPhrase; // 0x40
    UIView *_updateButtonWrap; // 0x48
    UIButton *_updateButton; // 0x50
    CAGradientLayer *_updateBtnGradient; // 0x58
    UIButton *_skipBtn; // 0x60
    UIView *_handleView; // 0x68
    UIView *_themeChromeView; // 0x70
}
@property (nonatomic, copy) id onUpdate;
@property (nonatomic, copy) id onSkip;
@property (nonatomic, retain) UIView *cardView;
@property (nonatomic, retain) UIView *iconContainer;
@property (nonatomic, retain) UILabel *titleLbl;
@property (nonatomic, retain) UILabel *msgLbl;
@property (nonatomic, copy) NSString *boldPhrase;
@property (nonatomic, retain) UIView *updateButtonWrap;
@property (nonatomic, retain) UIButton *updateButton;
@property (nonatomic, retain) CAGradientLayer *updateBtnGradient;
@property (nonatomic, retain) UIButton *skipBtn;
@property (nonatomic, retain) UIView *handleView;
@property (nonatomic, retain) UIView *themeChromeView;
@property (nonatomic) BOOL themeChromeFullWidth;
@property (nonatomic) unsigned char updateTheme;
@property (nonatomic) BOOL didFinish;
@property (nonatomic) BOOL updateContentHidden;
+ (id)showInView:(id)arg1 url:(id)arg2 canIgnore:(BOOL)arg3 ignoreKey:(id)arg4 serverVer:(id)arg5 clientVer:(id)arg6;
+ (id)showInView:(id)arg1 url:(id)arg2 canIgnore:(BOOL)arg3 ignoreKey:(id)arg4 serverVer:(id)arg5 clientVer:(id)arg6 theme:(unsigned char)arg7;
- (void)traitCollectionDidChange:(id)arg1;
- (void)layoutSubviews;
- (void)pp_7f64d8c527c26e6bde3d9c;
- (void)pp_96e8baee848d46142a803d:(BOOL)arg1 animated:(BOOL)arg2;
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)pp_d19948fa89b7d0c649141e;
- (void)pp_551855657a6f89b9fef655;
- (void)dismiss;
- (id)onUpdate;
- (void)setOnUpdate:(id)arg1;
- (id)onSkip;
- (void)setOnSkip:(id)arg1;
- (id)cardView;
- (void)setCardView:(id)arg1;
- (id)iconContainer;
- (void)setIconContainer:(id)arg1;
- (id)titleLbl;
- (void)setTitleLbl:(id)arg1;
- (id)msgLbl;
- (void)setMsgLbl:(id)arg1;
- (id)boldPhrase;
- (void)setBoldPhrase:(id)arg1;
- (id)updateButtonWrap;
- (void)setUpdateButtonWrap:(id)arg1;
- (id)updateButton;
- (void)setUpdateButton:(id)arg1;
- (id)updateBtnGradient;
- (void)setUpdateBtnGradient:(id)arg1;
- (id)skipBtn;
- (void)setSkipBtn:(id)arg1;
- (id)handleView;
- (void)setHandleView:(id)arg1;
- (id)themeChromeView;
- (void)setThemeChromeView:(id)arg1;
- (BOOL)themeChromeFullWidth;
- (void)setThemeChromeFullWidth:(BOOL)arg1;
- (unsigned char)updateTheme;
- (void)setUpdateTheme:(unsigned char)arg1;
- (BOOL)didFinish;
- (void)setDidFinish:(BOOL)arg1;
- (BOOL)updateContentHidden;
- (void)setUpdateContentHidden:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x1740c08 [SCL] */
@interface SCLALertViewButtonBuilder : SCLAlertViewBuilder__WithFluent
{
    SCLButton *_button; // 0x8
    id _title; // 0x10
    id _target; // 0x18
    id _selector; // 0x20
    id _actionBlock; // 0x28
    id _validationBlock; // 0x30
    NSString *_parameterTitle; // 0x38
    NSString *_parameterDefaultText; // 0x40
    id _parameterTarget; // 0x48
    SEL _parameterSelector; // 0x50
    id _parameterActionBlock; // 0x58
    id _parameterValidationBlock; // 0x60
    id _defaultText; // 0x68
}
@property (nonatomic, copy) NSString *parameterTitle;
@property (nonatomic, copy) NSString *parameterDefaultText;
@property (nonatomic, weak) id parameterTarget;
@property (nonatomic) SEL parameterSelector;
@property (nonatomic, copy) id parameterActionBlock;
@property (nonatomic, copy) id parameterValidationBlock;
@property (nonatomic, weak) SCLButton *button;
@property (nonatomic, copy) id title;
@property (nonatomic, copy) id defaultText;
@property (nonatomic, copy) id target;
@property (nonatomic, copy) id selector;
@property (nonatomic, copy) id actionBlock;
@property (nonatomic, copy) id validationBlock;
- (void)setupFluent;
- (id)button;
- (void)setButton:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)target;
- (void)setTarget:(id)arg1;
- (id)selector;
- (void)setSelector:(id)arg1;
- (id)actionBlock;
- (void)setActionBlock:(id)arg1;
- (id)validationBlock;
- (void)setValidationBlock:(id)arg1;
- (id)parameterTitle;
- (void)setParameterTitle:(id)arg1;
- (id)parameterDefaultText;
- (void)setParameterDefaultText:(id)arg1;
- (id)parameterTarget;
- (void)setParameterTarget:(id)arg1;
- (SEL)parameterSelector;
- (void)setParameterSelector:(SEL)arg1;
- (id)parameterActionBlock;
- (void)setParameterActionBlock:(id)arg1;
- (id)parameterValidationBlock;
- (void)setParameterValidationBlock:(id)arg1;
- (id)defaultText;
- (void)setDefaultText:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740bb8 [SCL] */
@interface SCLALertViewTextFieldBuilder : SCLAlertViewBuilder__WithFluent
{
    SCLTextView *_textField; // 0x8
    id _title; // 0x10
    NSString *_parameterTitle; // 0x18
    NSString *_parameterDefaultText; // 0x20
    id _defaultText; // 0x28
}
@property (nonatomic, copy) NSString *parameterTitle;
@property (nonatomic, copy) NSString *parameterDefaultText;
@property (nonatomic, weak) SCLTextView *textField;
@property (nonatomic, copy) id title;
@property (nonatomic, copy) id defaultText;
- (void)setupFluent;
- (id)textField;
- (void)setTextField:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)parameterTitle;
- (void)setParameterTitle:(id)arg1;
- (id)parameterDefaultText;
- (void)setParameterDefaultText:(id)arg1;
- (id)defaultText;
- (void)setDefaultText:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740af0 [SCL] */
@interface SCLAlertView : UIViewController <UITextFieldDelegate, UIGestureRecognizerDelegate>
{
    BOOL _tintTopCircle; // 0x8
    BOOL _useLargerIcon; // 0x9
    BOOL _shouldDismissOnTapOutside; // 0xa
    BOOL _statusBarHidden; // 0xb
    BOOL _horizontalButtons; // 0xc
    BOOL _canAddObservers; // 0xd
    BOOL _keyboardIsVisible; // 0xe
    BOOL _usingNewWindow; // 0xf
    BOOL _sclPPEnterKeyMode; // 0x10
    BOOL _sclPPKeyboardUserDismissed; // 0x11
    BOOL _restoreInteractivePopGestureEnabled; // 0x12
    BOOL _sclPPOrientationTrackingActive; // 0x13
    unsigned int _soundID; // 0x14
    double _cornerRadius; // 0x18
    UILabel *_labelTitle; // 0x20
    UITextView *_viewText; // 0x28
    UIActivityIndicatorView *_activityIndicatorView; // 0x30
    NSURL *_soundURL; // 0x38
    id _attributedFormatBlock; // 0x40
    id _completeButtonFormatBlock; // 0x48
    id _buttonFormatBlock; // 0x50
    id _forceHideBlock; // 0x58
    long long _hideAnimationType; // 0x60
    long long _showAnimationType; // 0x68
    long long _backgroundType; // 0x70
    UIColor *_customViewColor; // 0x78
    UIColor *_backgroundViewColor; // 0x80
    UIColor *_iconTintColor; // 0x88
    double _circleIconHeight; // 0x90
    long long _statusBarStyle; // 0x98
    NSMutableArray *_inputs; // 0xa0
    NSMutableArray *_customViews; // 0xa8
    NSMutableArray *_buttons; // 0xb0
    UIImageView *_circleIconImageView; // 0xb8
    UIView *_circleView; // 0xc0
    UIView *_circleViewBackground; // 0xc8
    UIView *_contentView; // 0xd0
    UIImageView *_backgroundView; // 0xd8
    UITapGestureRecognizer *_gestureRecognizer; // 0xe0
    NSString *_titleFontFamily; // 0xe8
    NSString *_bodyTextFontFamily; // 0xf0
    NSString *_buttonsFontFamily; // 0xf8
    UIWindow *_previousWindow; // 0x100
    UIWindow *_SCLAlertWindow; // 0x108
    id _dismissBlock; // 0x110
    id _dismissAnimationCompletionBlock; // 0x118
    id _showAnimationCompletionBlock; // 0x120
    UIViewController *_rootViewController; // 0x128
    id<UIGestureRecognizerDelegate> _restoreInteractivePopGestureDelegate; // 0x130
    double _ppKeyboardLiftOffset; // 0x138
    double _backgroundOpacity; // 0x140
    double _titleFontSize; // 0x148
    double _bodyFontSize; // 0x150
    double _buttonsFontSize; // 0x158
    double _windowHeight; // 0x160
    double _windowWidth; // 0x168
    double _titleHeight; // 0x170
    double _subTitleHeight; // 0x178
    double _subTitleY; // 0x180
    struct CGPoint _tmpContentViewFrameOrigin; // 0x188
    struct CGPoint _tmpCircleViewFrameOrigin; // 0x198
    struct CGSize _sclPPLastLayoutSize; // 0x1a8
    struct CGRect _extensionBounds; // 0x1b8
}
@property (nonatomic, retain) NSMutableArray *inputs;
@property (nonatomic, retain) NSMutableArray *customViews;
@property (nonatomic, retain) NSMutableArray *buttons;
@property (nonatomic, retain) UIImageView *circleIconImageView;
@property (nonatomic, retain) UIView *circleView;
@property (nonatomic, retain) UIView *circleViewBackground;
@property (nonatomic, retain) UIView *contentView;
@property (nonatomic, retain) UIImageView *backgroundView;
@property (nonatomic, retain) UITapGestureRecognizer *gestureRecognizer;
@property (nonatomic, retain) NSString *titleFontFamily;
@property (nonatomic, retain) NSString *bodyTextFontFamily;
@property (nonatomic, retain) NSString *buttonsFontFamily;
@property (nonatomic, retain) UIWindow *previousWindow;
@property (nonatomic, retain) UIWindow *SCLAlertWindow;
@property (nonatomic, copy) id dismissBlock;
@property (nonatomic, copy) id dismissAnimationCompletionBlock;
@property (nonatomic, copy) id showAnimationCompletionBlock;
@property (nonatomic, weak) UIViewController *rootViewController;
@property (nonatomic, weak) id<UIGestureRecognizerDelegate> restoreInteractivePopGestureDelegate;
@property (nonatomic) unsigned int soundID;
@property (nonatomic) BOOL canAddObservers;
@property (nonatomic) BOOL keyboardIsVisible;
@property (nonatomic) BOOL usingNewWindow;
@property (nonatomic) double ppKeyboardLiftOffset;
@property (nonatomic) BOOL sclPPEnterKeyMode;
@property (nonatomic) BOOL sclPPKeyboardUserDismissed;
@property (nonatomic) BOOL restoreInteractivePopGestureEnabled;
@property (nonatomic) double backgroundOpacity;
@property (nonatomic) double titleFontSize;
@property (nonatomic) double bodyFontSize;
@property (nonatomic) double buttonsFontSize;
@property (nonatomic) double windowHeight;
@property (nonatomic) double windowWidth;
@property (nonatomic) double titleHeight;
@property (nonatomic) double subTitleHeight;
@property (nonatomic) double subTitleY;
@property (nonatomic) struct CGPoint tmpContentViewFrameOrigin;
@property (nonatomic) struct CGPoint tmpCircleViewFrameOrigin;
@property (nonatomic) BOOL sclPPOrientationTrackingActive;
@property (nonatomic) struct CGSize sclPPLastLayoutSize;
@property double cornerRadius;
@property (nonatomic) BOOL tintTopCircle;
@property (nonatomic) BOOL useLargerIcon;
@property (nonatomic, retain) UILabel *labelTitle;
@property (nonatomic, retain) UITextView *viewText;
@property (nonatomic, retain) UIActivityIndicatorView *activityIndicatorView;
@property (nonatomic) BOOL shouldDismissOnTapOutside;
@property (nonatomic, retain) NSURL *soundURL;
@property (nonatomic, copy) id attributedFormatBlock;
@property (nonatomic, copy) id completeButtonFormatBlock;
@property (nonatomic, copy) id buttonFormatBlock;
@property (nonatomic, copy) id forceHideBlock;
@property (nonatomic) long long hideAnimationType;
@property (nonatomic) long long showAnimationType;
@property (nonatomic) long long backgroundType;
@property (nonatomic, retain) UIColor *customViewColor;
@property (nonatomic, retain) UIColor *backgroundViewColor;
@property (nonatomic, retain) UIColor *iconTintColor;
@property (nonatomic) double circleIconHeight;
@property (nonatomic) struct CGRect extensionBounds;
@property (nonatomic) BOOL statusBarHidden;
@property (nonatomic) long long statusBarStyle;
@property (nonatomic) BOOL horizontalButtons;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
+ (void)sclPPSetOrientationMaskProvider:(id)arg1;
+ (id)scl_currentKeyWindow;
+ (id)scl_resolveAppViewWithFallback:(id)arg1;
+ (id)alertWithNewWindow;
- (void)sclPPRaiseForPPAPIKeySessionDim;
- (void)sclPPSnapVisibleForSessionDim;
- (void)sclPPInvalidateSharedTimers;
- (void)sclPPInvalidateAutoDismiss;
- (void)sclPPCleanupEnterKeyRuntime;
- (void)sclPPPrepareEnterKeyMode;
- (void)sclPPScheduleAutoDismissAfter:(double)arg1 handler:(id)arg2;
- (void)sclPPInstantTeardown;
- (BOOL)pp_isDarkMode;
- (void)pp_styleTextField:(id)arg1 dark:(BOOL)arg2;
- (void)sclPPApplyAdaptiveAppearance;
- (void)sclPPStyleButtonsRounded;
- (id)sclPPContentView;
- (void)sclPPClampBodyHeightTo:(double)arg1;
- (void)sclPPInstallEnterKeyKeyboardDismissTap;
- (void)sclPPStartSubTitleCountdown:(double)arg1 baseText:(id)arg2 onComplete:(id)arg3;
- (id)sclPPShowEnterKeyWithTitle:(id)arg1 subTitle:(id)arg2 placeholder:(id)arg3 okTitle:(id)arg4 contactTitle:(id)arg5 duration:(double)arg6 onSubmit:(id)arg7 onContact:(id)arg8 onTimeout:(id)arg9;
- (id)initWithCoder:(id)arg1;
- (id)init;
- (id)initWithWidth:(double)arg1;
- (id)initWithWindowWidth:(double)arg1;
- (id)initWithNewWindow;
- (id)initWithNewWindowWidth:(double)arg1;
- (void)dealloc;
- (void)addObservers;
- (void)removeObservers;
- (void)sclPPStartOrientationTracking;
- (void)sclPPStopOrientationTracking;
- (void)sclPPOrientationDidChange:(id)arg1;
- (struct CGRect)sclPPCurrentBounds;
- (void)sclPPrealignToCurrentBounds;
- (void)sclPPrealignToSize:(struct CGSize)arg1;
- (void)setupViewWindowWidth:(double)arg1;
- (void)setupNewWindow;
- (BOOL)isModal;
- (void)traitCollectionDidChange:(id)arg1;
- (void)viewWillTransitionToSize:(struct CGSize)arg1 withTransitionCoordinator:(id)arg2;
- (void)viewWillLayoutSubviews;
- (BOOL)prefersStatusBarHidden;
- (long long)preferredStatusBarStyle;
- (void)handleTap:(id)arg1;
- (void)setShouldDismissOnTapOutside:(BOOL)arg1;
- (void)disableInteractivePopGesture;
- (void)restoreInteractivePopGesture;
- (void)setTitleFontFamily:(id)arg1 withSize:(double)arg2;
- (void)setBodyTextFontFamily:(id)arg1 withSize:(double)arg2;
- (void)setButtonsTextFontFamily:(id)arg1 withSize:(double)arg2;
- (void)setBackgroundViewColor:(id)arg1;
- (void)setSoundURL:(id)arg1;
- (void)setSubTitleHeight:(double)arg1;
- (void)addActivityIndicatorView;
- (id)addCustomView:(id)arg1;
- (id)addSwitchViewWithLabel:(id)arg1;
- (id)addTextField:(id)arg1 setDefaultText:(id)arg2;
- (void)addCustomTextField:(id)arg1;
- (BOOL)textFieldShouldReturn:(id)arg1;
- (void)keyboardWillShow:(id)arg1;
- (void)keyboardWillHide:(id)arg1;
- (id)addButton:(id)arg1;
- (id)addDoneButtonWithTitle:(id)arg1;
- (id)addButton:(id)arg1 actionBlock:(id)arg2;
- (id)addButton:(id)arg1 validationBlock:(id)arg2 actionBlock:(id)arg3;
- (id)addButton:(id)arg1 target:(id)arg2 selector:(SEL)arg3;
- (void)buttonTapped:(id)arg1;
- (void)addTimerToButtonIndex:(long long)arg1 reverse:(BOOL)arg2;
- (id)showTitle:(id)arg1 image:(id)arg2 color:(id)arg3 title:(id)arg4 subTitle:(id)arg5 duration:(double)arg6 completeText:(id)arg7 style:(long long)arg8;
- (void)showSuccess:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showError:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showNotice:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showWarning:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showInfo:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showEdit:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showTitle:(id)arg1 title:(id)arg2 subTitle:(id)arg3 style:(long long)arg4 closeButtonTitle:(id)arg5 duration:(double)arg6;
- (void)showCustom:(id)arg1 image:(id)arg2 color:(id)arg3 title:(id)arg4 subTitle:(id)arg5 closeButtonTitle:(id)arg6 duration:(double)arg7;
- (void)showWaiting:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showQuestion:(id)arg1 title:(id)arg2 subTitle:(id)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showSuccess:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showError:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showNotice:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showWarning:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showInfo:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showEdit:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showTitle:(id)arg1 subTitle:(id)arg2 style:(long long)arg3 closeButtonTitle:(id)arg4 duration:(double)arg5;
- (void)showCustom:(id)arg1 color:(id)arg2 title:(id)arg3 subTitle:(id)arg4 closeButtonTitle:(id)arg5 duration:(double)arg6;
- (void)showWaiting:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)showQuestion:(id)arg1 subTitle:(id)arg2 closeButtonTitle:(id)arg3 duration:(double)arg4;
- (void)removeTopCircle;
- (BOOL)isVisible;
- (void)alertIsDismissed:(id)arg1;
- (void)alertDismissAnimationIsCompleted:(id)arg1;
- (void)alertShowAnimationIsCompleted:(id)arg1;
- (id)forceHideBlock:(id)arg1;
- (struct CGRect)mainScreenFrame;
- (BOOL)isAppExtension;
- (void)makeShadowBackground;
- (void)makeBlurBackground;
- (void)makeTransparentBackground;
- (void)setBackground;
- (void)showView;
- (void)hideView;
- (void)fadeOut;
- (void)fadeOutWithDuration:(double)arg1;
- (void)slideOutToBottom;
- (void)slideOutToTop;
- (void)slideOutToLeft;
- (void)slideOutToRight;
- (void)slideOutToCenter;
- (void)slideOutFromCenter;
- (void)simplyDisappear;
- (void)fadeIn;
- (void)slideInFromTop;
- (void)slideInFromBottom;
- (void)slideInFromLeft;
- (void)slideInFromRight;
- (void)slideInFromCenter;
- (void)slideInToCenter;
- (void)simplyAppear;
- (double)cornerRadius;
- (void)setCornerRadius:(double)arg1;
- (BOOL)tintTopCircle;
- (void)setTintTopCircle:(BOOL)arg1;
- (BOOL)useLargerIcon;
- (void)setUseLargerIcon:(BOOL)arg1;
- (id)labelTitle;
- (void)setLabelTitle:(id)arg1;
- (id)viewText;
- (void)setViewText:(id)arg1;
- (id)activityIndicatorView;
- (void)setActivityIndicatorView:(id)arg1;
- (BOOL)shouldDismissOnTapOutside;
- (id)soundURL;
- (id)attributedFormatBlock;
- (void)setAttributedFormatBlock:(id)arg1;
- (id)completeButtonFormatBlock;
- (void)setCompleteButtonFormatBlock:(id)arg1;
- (id)buttonFormatBlock;
- (void)setButtonFormatBlock:(id)arg1;
- (id)forceHideBlock;
- (void)setForceHideBlock:(id)arg1;
- (long long)hideAnimationType;
- (void)setHideAnimationType:(long long)arg1;
- (long long)showAnimationType;
- (void)setShowAnimationType:(long long)arg1;
- (long long)backgroundType;
- (void)setBackgroundType:(long long)arg1;
- (id)customViewColor;
- (void)setCustomViewColor:(id)arg1;
- (id)backgroundViewColor;
- (id)iconTintColor;
- (void)setIconTintColor:(id)arg1;
- (double)circleIconHeight;
- (void)setCircleIconHeight:(double)arg1;
- (struct CGRect)extensionBounds;
- (void)setExtensionBounds:(struct CGRect)arg1;
- (BOOL)statusBarHidden;
- (void)setStatusBarHidden:(BOOL)arg1;
- (long long)statusBarStyle;
- (void)setStatusBarStyle:(long long)arg1;
- (BOOL)horizontalButtons;
- (void)setHorizontalButtons:(BOOL)arg1;
- (id)inputs;
- (void)setInputs:(id)arg1;
- (id)customViews;
- (void)setCustomViews:(id)arg1;
- (id)buttons;
- (void)setButtons:(id)arg1;
- (id)circleIconImageView;
- (void)setCircleIconImageView:(id)arg1;
- (id)circleView;
- (void)setCircleView:(id)arg1;
- (id)circleViewBackground;
- (void)setCircleViewBackground:(id)arg1;
- (id)contentView;
- (void)setContentView:(id)arg1;
- (id)backgroundView;
- (void)setBackgroundView:(id)arg1;
- (id)gestureRecognizer;
- (void)setGestureRecognizer:(id)arg1;
- (id)titleFontFamily;
- (void)setTitleFontFamily:(id)arg1;
- (id)bodyTextFontFamily;
- (void)setBodyTextFontFamily:(id)arg1;
- (id)buttonsFontFamily;
- (void)setButtonsFontFamily:(id)arg1;
- (id)previousWindow;
- (void)setPreviousWindow:(id)arg1;
- (id)SCLAlertWindow;
- (void)setSCLAlertWindow:(id)arg1;
- (id)dismissBlock;
- (void)setDismissBlock:(id)arg1;
- (id)dismissAnimationCompletionBlock;
- (void)setDismissAnimationCompletionBlock:(id)arg1;
- (id)showAnimationCompletionBlock;
- (void)setShowAnimationCompletionBlock:(id)arg1;
- (id)rootViewController;
- (void)setRootViewController:(id)arg1;
- (id)restoreInteractivePopGestureDelegate;
- (void)setRestoreInteractivePopGestureDelegate:(id)arg1;
- (unsigned int)soundID;
- (void)setSoundID:(unsigned int)arg1;
- (BOOL)canAddObservers;
- (void)setCanAddObservers:(BOOL)arg1;
- (BOOL)keyboardIsVisible;
- (void)setKeyboardIsVisible:(BOOL)arg1;
- (BOOL)usingNewWindow;
- (void)setUsingNewWindow:(BOOL)arg1;
- (double)ppKeyboardLiftOffset;
- (void)setPpKeyboardLiftOffset:(double)arg1;
- (BOOL)sclPPEnterKeyMode;
- (void)setSclPPEnterKeyMode:(BOOL)arg1;
- (BOOL)sclPPKeyboardUserDismissed;
- (void)setSclPPKeyboardUserDismissed:(BOOL)arg1;
- (BOOL)restoreInteractivePopGestureEnabled;
- (void)setRestoreInteractivePopGestureEnabled:(BOOL)arg1;
- (double)backgroundOpacity;
- (void)setBackgroundOpacity:(double)arg1;
- (double)titleFontSize;
- (void)setTitleFontSize:(double)arg1;
- (double)bodyFontSize;
- (void)setBodyFontSize:(double)arg1;
- (double)buttonsFontSize;
- (void)setButtonsFontSize:(double)arg1;
- (double)windowHeight;
- (void)setWindowHeight:(double)arg1;
- (double)windowWidth;
- (void)setWindowWidth:(double)arg1;
- (double)titleHeight;
- (void)setTitleHeight:(double)arg1;
- (double)subTitleHeight;
- (double)subTitleY;
- (void)setSubTitleY:(double)arg1;
- (struct CGPoint)tmpContentViewFrameOrigin;
- (void)setTmpContentViewFrameOrigin:(struct CGPoint)arg1;
- (struct CGPoint)tmpCircleViewFrameOrigin;
- (void)setTmpCircleViewFrameOrigin:(struct CGPoint)arg1;
- (BOOL)sclPPOrientationTrackingActive;
- (void)setSclPPOrientationTrackingActive:(BOOL)arg1;
- (struct CGSize)sclPPLastLayoutSize;
- (void)setSclPPLastLayoutSize:(struct CGSize)arg1;
- (void).cxx_destruct;
@end

/* 0x1740c30 [SCL] */
@interface SCLAlertViewBuilder : SCLAlertViewBuilder__WithFluent
{
    SCLAlertView *_alertView; // 0x8
    id _cornerRadius; // 0x10
    id _tintTopCircle; // 0x18
    id _useLargerIcon; // 0x20
    id _labelTitle; // 0x28
    id _viewText; // 0x30
    id _activityIndicatorView; // 0x38
    id _shouldDismissOnTapOutside; // 0x40
    id _soundURL; // 0x48
    id _attributedFormatBlock; // 0x50
    id _completeButtonFormatBlock; // 0x58
    id _buttonFormatBlock; // 0x60
    id _forceHideBlock; // 0x68
    id _hideAnimationType; // 0x70
    id _showAnimationType; // 0x78
    id _backgroundType; // 0x80
    id _customViewColor; // 0x88
    id _backgroundViewColor; // 0x90
    id _iconTintColor; // 0x98
    id _circleIconHeight; // 0xa0
    id _extensionBounds; // 0xa8
    id _statusBarHidden; // 0xb0
    id _statusBarStyle; // 0xb8
    id _alertIsDismissed; // 0xc0
    id _alertDismissAnimationIsCompleted; // 0xc8
    id _alertShowAnimationIsCompleted; // 0xd0
    id _removeTopCircle; // 0xd8
    id _addCustomView; // 0xe0
    id _addTextField; // 0xe8
    id _addCustomTextField; // 0xf0
    id _addSwitchViewWithLabelTitle; // 0xf8
    id _addTimerToButtonIndex; // 0x100
    id _setTitleFontFamily; // 0x108
    id _setBodyTextFontFamily; // 0x110
    id _setButtonsTextFontFamily; // 0x118
    id _addButtonWithActionBlock; // 0x120
    id _addButtonWithValidationBlock; // 0x128
    id _addButtonWithTarget; // 0x130
    id _addButtonWithBuilder; // 0x138
    id _addTextFieldWithBuilder; // 0x140
}
@property (nonatomic, retain) SCLAlertView *alertView;
@property (nonatomic, copy) id cornerRadius;
@property (nonatomic, copy) id tintTopCircle;
@property (nonatomic, copy) id useLargerIcon;
@property (nonatomic, copy) id labelTitle;
@property (nonatomic, copy) id viewText;
@property (nonatomic, copy) id activityIndicatorView;
@property (nonatomic, copy) id shouldDismissOnTapOutside;
@property (nonatomic, copy) id soundURL;
@property (nonatomic, copy) id attributedFormatBlock;
@property (nonatomic, copy) id completeButtonFormatBlock;
@property (nonatomic, copy) id buttonFormatBlock;
@property (nonatomic, copy) id forceHideBlock;
@property (nonatomic, copy) id hideAnimationType;
@property (nonatomic, copy) id showAnimationType;
@property (nonatomic, copy) id backgroundType;
@property (nonatomic, copy) id customViewColor;
@property (nonatomic, copy) id backgroundViewColor;
@property (nonatomic, copy) id iconTintColor;
@property (nonatomic, copy) id circleIconHeight;
@property (nonatomic, copy) id extensionBounds;
@property (nonatomic, copy) id statusBarHidden;
@property (nonatomic, copy) id statusBarStyle;
@property (nonatomic, copy) id alertIsDismissed;
@property (nonatomic, copy) id alertDismissAnimationIsCompleted;
@property (nonatomic, copy) id alertShowAnimationIsCompleted;
@property (nonatomic, copy) id removeTopCircle;
@property (nonatomic, copy) id addCustomView;
@property (nonatomic, copy) id addTextField;
@property (nonatomic, copy) id addCustomTextField;
@property (nonatomic, copy) id addSwitchViewWithLabelTitle;
@property (nonatomic, copy) id addTimerToButtonIndex;
@property (nonatomic, copy) id setTitleFontFamily;
@property (nonatomic, copy) id setBodyTextFontFamily;
@property (nonatomic, copy) id setButtonsTextFontFamily;
@property (nonatomic, copy) id addButtonWithActionBlock;
@property (nonatomic, copy) id addButtonWithValidationBlock;
@property (nonatomic, copy) id addButtonWithTarget;
@property (nonatomic, copy) id addButtonWithBuilder;
@property (nonatomic, copy) id addTextFieldWithBuilder;
- (void)setupFluent;
- (id)init;
- (id)initWithNewWindow;
- (id)initWithNewWindowWidth:(double)arg1;
- (id)alertView;
- (void)setAlertView:(id)arg1;
- (id)cornerRadius;
- (void)setCornerRadius:(id)arg1;
- (id)tintTopCircle;
- (void)setTintTopCircle:(id)arg1;
- (id)useLargerIcon;
- (void)setUseLargerIcon:(id)arg1;
- (id)labelTitle;
- (void)setLabelTitle:(id)arg1;
- (id)viewText;
- (void)setViewText:(id)arg1;
- (id)activityIndicatorView;
- (void)setActivityIndicatorView:(id)arg1;
- (id)shouldDismissOnTapOutside;
- (void)setShouldDismissOnTapOutside:(id)arg1;
- (id)soundURL;
- (void)setSoundURL:(id)arg1;
- (id)attributedFormatBlock;
- (void)setAttributedFormatBlock:(id)arg1;
- (id)completeButtonFormatBlock;
- (void)setCompleteButtonFormatBlock:(id)arg1;
- (id)buttonFormatBlock;
- (void)setButtonFormatBlock:(id)arg1;
- (id)forceHideBlock;
- (void)setForceHideBlock:(id)arg1;
- (id)hideAnimationType;
- (void)setHideAnimationType:(id)arg1;
- (id)showAnimationType;
- (void)setShowAnimationType:(id)arg1;
- (id)backgroundType;
- (void)setBackgroundType:(id)arg1;
- (id)customViewColor;
- (void)setCustomViewColor:(id)arg1;
- (id)backgroundViewColor;
- (void)setBackgroundViewColor:(id)arg1;
- (id)iconTintColor;
- (void)setIconTintColor:(id)arg1;
- (id)circleIconHeight;
- (void)setCircleIconHeight:(id)arg1;
- (id)extensionBounds;
- (void)setExtensionBounds:(id)arg1;
- (id)statusBarHidden;
- (void)setStatusBarHidden:(id)arg1;
- (id)statusBarStyle;
- (void)setStatusBarStyle:(id)arg1;
- (id)alertIsDismissed;
- (void)setAlertIsDismissed:(id)arg1;
- (id)alertDismissAnimationIsCompleted;
- (void)setAlertDismissAnimationIsCompleted:(id)arg1;
- (id)alertShowAnimationIsCompleted;
- (void)setAlertShowAnimationIsCompleted:(id)arg1;
- (id)removeTopCircle;
- (void)setRemoveTopCircle:(id)arg1;
- (id)addCustomView;
- (void)setAddCustomView:(id)arg1;
- (id)addTextField;
- (void)setAddTextField:(id)arg1;
- (id)addCustomTextField;
- (void)setAddCustomTextField:(id)arg1;
- (id)addSwitchViewWithLabelTitle;
- (void)setAddSwitchViewWithLabelTitle:(id)arg1;
- (id)addTimerToButtonIndex;
- (void)setAddTimerToButtonIndex:(id)arg1;
- (id)setTitleFontFamily;
- (void)setSetTitleFontFamily:(id)arg1;
- (id)setBodyTextFontFamily;
- (void)setSetBodyTextFontFamily:(id)arg1;
- (id)setButtonsTextFontFamily;
- (void)setSetButtonsTextFontFamily:(id)arg1;
- (id)addButtonWithActionBlock;
- (void)setAddButtonWithActionBlock:(id)arg1;
- (id)addButtonWithValidationBlock;
- (void)setAddButtonWithValidationBlock:(id)arg1;
- (id)addButtonWithTarget;
- (void)setAddButtonWithTarget:(id)arg1;
- (id)addButtonWithBuilder;
- (void)setAddButtonWithBuilder:(id)arg1;
- (id)addTextFieldWithBuilder;
- (void)setAddTextFieldWithBuilder:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740b40 [SCL] */
@interface SCLAlertViewBuilder__WithFluent : NSObject <SCLItemsBuilder__Protocol__Fluent>
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
- (id)init;
- (void)setupFluent;
@end

/* 0x1740cd0 [SCL] */
@interface SCLAlertViewResponder : NSObject
{
    SCLAlertView *_alertview; // 0x8
}
@property (nonatomic, weak) SCLAlertView *alertview;
- (id)init:(id)arg1;
- (void)setTitle:(id)arg1;
- (void)setSubTitle:(id)arg1;
- (void)close;
- (id)alertview;
- (void)setAlertview:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740ca8 [SCL] */
@interface SCLAlertViewShowBuilder : SCLAlertViewBuilder__WithFluent
{
    UIViewController *_parameterViewController; // 0x8
    UIImage *_parameterImage; // 0x10
    UIColor *_parameterColor; // 0x18
    NSString *_parameterTitle; // 0x20
    NSString *_parameterSubTitle; // 0x28
    NSString *_parameterCompleteText; // 0x30
    NSString *_parameterCloseButtonTitle; // 0x38
    long long _parameterStyle; // 0x40
    double _parameterDuration; // 0x48
    id _viewController; // 0x50
    id _image; // 0x58
    id _color; // 0x60
    id _title; // 0x68
    id _subTitle; // 0x70
    id _completeText; // 0x78
    id _style; // 0x80
    id _closeButtonTitle; // 0x88
    id _duration; // 0x90
    id _show; // 0x98
    NSString *_parameterDefaultText; // 0xa0
}
@property (nonatomic, weak) UIViewController *parameterViewController;
@property (nonatomic, copy) UIImage *parameterImage;
@property (nonatomic, copy) UIColor *parameterColor;
@property (nonatomic, copy) NSString *parameterTitle;
@property (nonatomic, copy) NSString *parameterDefaultText;
@property (nonatomic, copy) NSString *parameterSubTitle;
@property (nonatomic, copy) NSString *parameterCompleteText;
@property (nonatomic, copy) NSString *parameterCloseButtonTitle;
@property (nonatomic) long long parameterStyle;
@property (nonatomic) double parameterDuration;
@property (nonatomic, copy) id viewController;
@property (nonatomic, copy) id image;
@property (nonatomic, copy) id color;
@property (nonatomic, copy) id title;
@property (nonatomic, copy) id subTitle;
@property (nonatomic, copy) id completeText;
@property (nonatomic, copy) id style;
@property (nonatomic, copy) id closeButtonTitle;
@property (nonatomic, copy) id duration;
@property (nonatomic, copy) id show;
- (void)setupFluent;
- (void)showAlertView:(id)arg1;
- (void)showAlertView:(id)arg1 onViewController:(id)arg2;
- (id)parameterViewController;
- (void)setParameterViewController:(id)arg1;
- (id)parameterImage;
- (void)setParameterImage:(id)arg1;
- (id)parameterColor;
- (void)setParameterColor:(id)arg1;
- (id)parameterTitle;
- (void)setParameterTitle:(id)arg1;
- (id)parameterSubTitle;
- (void)setParameterSubTitle:(id)arg1;
- (id)parameterCompleteText;
- (void)setParameterCompleteText:(id)arg1;
- (id)parameterCloseButtonTitle;
- (void)setParameterCloseButtonTitle:(id)arg1;
- (long long)parameterStyle;
- (void)setParameterStyle:(long long)arg1;
- (double)parameterDuration;
- (void)setParameterDuration:(double)arg1;
- (id)viewController;
- (void)setViewController:(id)arg1;
- (id)image;
- (void)setImage:(id)arg1;
- (id)color;
- (void)setColor:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)subTitle;
- (void)setSubTitle:(id)arg1;
- (id)completeText;
- (void)setCompleteText:(id)arg1;
- (id)style;
- (void)setStyle:(id)arg1;
- (id)closeButtonTitle;
- (void)setCloseButtonTitle:(id)arg1;
- (id)duration;
- (void)setDuration:(id)arg1;
- (id)show;
- (void)setShow:(id)arg1;
- (id)parameterDefaultText;
- (void)setParameterDefaultText:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740d20 [SCL] */
@interface SCLAlertViewStyleKit : NSObject
+ (void)initialize;
+ (void)drawCheckmark;
+ (void)drawCross;
+ (void)drawNotice;
+ (void)drawWarning;
+ (void)drawInfo;
+ (void)drawEdit;
+ (void)drawQuestion;
+ (id)imageOfCheckmark;
+ (id)imageOfCross;
+ (id)imageOfNotice;
+ (id)imageOfWarning;
+ (id)imageOfInfo;
+ (id)imageOfEdit;
+ (id)imageOfQuestion;
@end

/* 0x1740d70 [SCL] */
@interface SCLButton : UIButton
{
    long long _actionType; // 0x8
    id _actionBlock; // 0x10
    id _validationBlock; // 0x18
    id _completeButtonFormatBlock; // 0x20
    id _buttonFormatBlock; // 0x28
    UIColor *_defaultBackgroundColor; // 0x30
    id _target; // 0x38
    SEL _selector; // 0x40
    SCLTimerDisplay *_timer; // 0x48
}
@property long long actionType;
@property (nonatomic, copy) id actionBlock;
@property (nonatomic, copy) id validationBlock;
@property (nonatomic, copy) id completeButtonFormatBlock;
@property (nonatomic, copy) id buttonFormatBlock;
@property (nonatomic, retain) UIColor *defaultBackgroundColor;
@property (retain) id target;
@property SEL selector;
@property (nonatomic, retain) SCLTimerDisplay *timer;
- (id)init;
- (id)initWithWindowWidth:(double)arg1;
- (id)initWithCoder:(id)arg1;
- (id)initWithFrame:(struct CGRect)arg1;
- (void)setupWithWindowWidth:(double)arg1;
- (void)adjustWidthWithWindowWidth:(double)arg1 numberOfButtons:(unsigned long long)arg2;
- (void)setTitle:(id)arg1 forState:(unsigned long long)arg2;
- (void)setHighlighted:(BOOL)arg1;
- (void)setDefaultBackgroundColor:(id)arg1;
- (void)setTimer:(id)arg1;
- (void)parseConfig:(id)arg1;
- (id)darkerColorForColor:(id)arg1;
- (id)lighterColorForColor:(id)arg1;
- (long long)actionType;
- (void)setActionType:(long long)arg1;
- (id)actionBlock;
- (void)setActionBlock:(id)arg1;
- (id)validationBlock;
- (void)setValidationBlock:(id)arg1;
- (id)completeButtonFormatBlock;
- (void)setCompleteButtonFormatBlock:(id)arg1;
- (id)buttonFormatBlock;
- (void)setButtonFormatBlock:(id)arg1;
- (id)defaultBackgroundColor;
- (id)target;
- (void)setTarget:(id)arg1;
- (SEL)selector;
- (void)setSelector:(SEL)arg1;
- (id)timer;
- (void).cxx_destruct;
@end

/* 0x1740ac8 [SCL] */
@interface SCLPPWindowRootViewController : UIViewController
- (unsigned long long)supportedInterfaceOrientations;
- (BOOL)shouldAutorotate;
@end

/* 0x1740dc0 [SCL] */
@interface SCLSwitchView : UIView
{
    UISwitch *_switchKnob; // 0x8
    UILabel *_switchLabel; // 0x10
}
@property (nonatomic, retain) UISwitch *switchKnob;
@property (nonatomic, retain) UILabel *switchLabel;
@property (nonatomic, retain) UIColor *tintColor;
@property (nonatomic, retain) UIColor *labelColor;
@property (nonatomic, retain) UIFont *labelFont;
@property (nonatomic, retain) NSString *labelText;
@property (nonatomic, getter=isSelected) BOOL selected;
- (id)init;
- (id)initWithCoder:(id)arg1;
- (id)initWithFrame:(struct CGRect)arg1;
- (void)setup;
- (struct CGSize)sizeThatFits:(struct CGSize)arg1;
- (void)layoutSubviews;
- (id)tintColor;
- (id)labelColor;
- (id)labelFont;
- (id)labelText;
- (BOOL)isSelected;
- (void)setTintColor:(id)arg1;
- (void)setLabelColor:(id)arg1;
- (void)setLabelFont:(id)arg1;
- (void)setLabelText:(id)arg1;
- (void)setSelected:(BOOL)arg1;
- (id)switchKnob;
- (void)setSwitchKnob:(id)arg1;
- (id)switchLabel;
- (void)setSwitchLabel:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1740e10 [SCL] */
@interface SCLTextView : UITextField
- (id)init;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)setup;
- (struct CGSize)intrinsicContentSize;
- (struct CGSize)sizeThatFits:(struct CGSize)arg1;
@end

/* 0x1740e60 [SCL] */
@interface SCLTimerDisplay : UIView
{
    double currentAngle; // 0x8
    double currentTime; // 0x10
    double timerLimit; // 0x18
    double radius; // 0x20
    double lineWidth; // 0x28
    NSTimer *timer; // 0x30
    id completedBlock; // 0x38
    double startTime; // 0x40
    double pausedElapsed; // 0x48
    BOOL running; // 0x50
    BOOL _reverse; // 0x51
    long long _buttonIndex; // 0x58
    UIColor *_color; // 0x60
    UILabel *_countLabel; // 0x68
}
@property (nonatomic, retain) UILabel *countLabel;
@property double currentAngle;
@property long long buttonIndex;
@property (nonatomic, retain) UIColor *color;
@property (nonatomic) BOOL reverse;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithOrigin:(struct CGPoint)arg1 radius:(double)arg2;
- (id)initWithOrigin:(struct CGPoint)arg1 radius:(double)arg2 lineWidth:(double)arg3;
- (void)dealloc;
- (void)willMoveToSuperview:(id)arg1;
- (void)setColor:(id)arg1;
- (void)updateFrame:(struct CGSize)arg1;
- (void)drawRect:(struct CGRect)arg1;
- (void)startTimerWithTimeLimit:(int)arg1 completed:(id)arg2;
- (void)updateTimerTick;
- (void)cancelTimer;
- (void)stopTimer;
- (void)pauseTimer;
- (void)resumeTimer;
- (double)currentAngle;
- (void)setCurrentAngle:(double)arg1;
- (long long)buttonIndex;
- (void)setButtonIndex:(long long)arg1;
- (id)color;
- (BOOL)reverse;
- (void)setReverse:(BOOL)arg1;
- (id)countLabel;
- (void)setCountLabel:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1741400 */
@interface SSZipArchive : NSObject
{
    NSString *_path; // 0x8
    NSString *_filename; // 0x10
    void *_zip; // 0x18
}
@property (nonatomic, readonly) BOOL open;
@property (nonatomic, readonly) BOOL close;
+ (BOOL)isFilePasswordProtectedAtPath:(id)arg1;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 overwrite:(BOOL)arg3 password:(id)arg4 error:(id *)arg5;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 delegate:(id)arg3;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 overwrite:(BOOL)arg3 password:(id)arg4 error:(id *)arg5 delegate:(id)arg6;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 overwrite:(BOOL)arg3 password:(id)arg4 progressHandler:(id)arg5 completionHandler:(id)arg6;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 progressHandler:(id)arg3 completionHandler:(id)arg4;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 preserveAttributes:(BOOL)arg3 overwrite:(BOOL)arg4 password:(id)arg5 error:(id *)arg6 delegate:(id)arg7;
+ (BOOL)unzipFileAtPath:(id)arg1 toDestination:(id)arg2 preserveAttributes:(BOOL)arg3 overwrite:(BOOL)arg4 password:(id)arg5 error:(id *)arg6 delegate:(id)arg7 progressHandler:(id)arg8 completionHandler:(id)arg9;
+ (BOOL)createZipFileAtPath:(id)arg1 withFilesAtPaths:(id)arg2;
+ (BOOL)createZipFileAtPath:(id)arg1 withContentsOfDirectory:(id)arg2;
+ (BOOL)createZipFileAtPath:(id)arg1 withContentsOfDirectory:(id)arg2 keepParentDirectory:(BOOL)arg3;
+ (BOOL)createZipFileAtPath:(id)arg1 withFilesAtPaths:(id)arg2 withPassword:(id)arg3;
+ (BOOL)createZipFileAtPath:(id)arg1 withContentsOfDirectory:(id)arg2 withPassword:(id)arg3;
+ (BOOL)createZipFileAtPath:(id)arg1 withContentsOfDirectory:(id)arg2 keepParentDirectory:(BOOL)arg3 withPassword:(id)arg4;
+ (id)_temporaryPathForDiscardableFile;
+ (id)_dateWithMSDOSFormat:(unsigned int)arg1;
- (id)initWithPath:(id)arg1;
- (BOOL)open;
- (void)zipInfo:(struct { struct tm_zip_s field0; unsigned long long field1; unsigned long long field2; unsigned long long field3; } *)arg1 setDate:(id)arg2;
- (BOOL)writeFolderAtPath:(id)arg1 withFolderName:(id)arg2 withPassword:(id)arg3;
- (BOOL)writeFile:(id)arg1 withPassword:(id)arg2;
- (BOOL)writeFileAtPath:(id)arg1 withFileName:(id)arg2 withPassword:(id)arg3;
- (BOOL)writeData:(id)arg1 filename:(id)arg2 withPassword:(id)arg3;
- (BOOL)close;
- (void).cxx_destruct;
@end

/* 0x1741130 */
@interface SaveSetting : NSObject
{
    BOOL _writeScheduled; // 0x8
    BOOL _settingsDirty; // 0x9
    NSString *_filePath; // 0x10
    NSMutableDictionary *_settings; // 0x18
    NSObject<OS_dispatch_queue> *_writeQueue; // 0x20
}
@property (nonatomic, retain) NSString *filePath;
@property (nonatomic, retain) NSMutableDictionary *settings;
@property (nonatomic, retain) NSObject<OS_dispatch_queue> *writeQueue;
@property (nonatomic) BOOL writeScheduled;
@property (nonatomic) BOOL settingsDirty;
+ (id)shared;
- (id)filePath;
- (void)loadSettings;
- (void)saveValue:(id)arg1 forKey:(id)arg2;
- (id)valueForSettingKey:(id)arg1;
- (void)saveBool:(BOOL)arg1 forKey:(id)arg2;
- (BOOL)loadBoolForKey:(id)arg1 defaultValue:(BOOL)arg2;
- (void)saveInt:(long long)arg1 forKey:(id)arg2;
- (long long)loadIntForKey:(id)arg1 defaultValue:(long long)arg2;
- (void)saveFloat:(float)arg1 forKey:(id)arg2;
- (float)loadFloatForKey:(id)arg1 defaultValue:(float)arg2;
- (void)setFilePath:(id)arg1;
- (id)settings;
- (void)setSettings:(id)arg1;
- (id)writeQueue;
- (void)setWriteQueue:(id)arg1;
- (BOOL)writeScheduled;
- (void)setWriteScheduled:(BOOL)arg1;
- (BOOL)settingsDirty;
- (void)setSettingsDirty:(BOOL)arg1;
- (void).cxx_destruct;
@end

/* 0x17412e8 */
@interface ThorneDraggableButton : UIButton
{
    BOOL _isDragging; // 0x8
    id _tapBlock; // 0x10
    NSString *_positionKey; // 0x18
    struct CGPoint _touchStartPoint; // 0x20
    struct CGPoint _startCenter; // 0x30
}
@property (nonatomic) struct CGPoint touchStartPoint;
@property (nonatomic) struct CGPoint startCenter;
@property (nonatomic) BOOL isDragging;
@property (nonatomic, copy) id tapBlock;
@property (nonatomic, copy) NSString *positionKey;
- (void)touchesBegan:(id)arg1 withEvent:(id)arg2;
- (void)touchesMoved:(id)arg1 withEvent:(id)arg2;
- (void)touchesEnded:(id)arg1 withEvent:(id)arg2;
- (void)touchesCancelled:(id)arg1 withEvent:(id)arg2;
- (struct CGPoint)touchStartPoint;
- (void)setTouchStartPoint:(struct CGPoint)arg1;
- (struct CGPoint)startCenter;
- (void)setStartCenter:(struct CGPoint)arg1;
- (BOOL)isDragging;
- (void)setIsDragging:(BOOL)arg1;
- (id)tapBlock;
- (void)setTapBlock:(id)arg1;
- (id)positionKey;
- (void)setPositionKey:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x17410e0 */
@interface TimerView : UIView
{
    NSTimer *_MerOsdk; // 0x8
}
@property (nonatomic, weak) NSTimer *MerOsdk;
+ (void)load;
+ (id)Timer;
- (id)initWithFrame:(struct CGRect)arg1;
- (void)XHLJ;
- (void)start;
- (id)MerOsdk;
- (void)setMerOsdk:(id)arg1;
- (void).cxx_destruct;
@end

/* 0x1741388 */
@interface VideoSanh : NSObject <UIImagePickerControllerDelegate, UINavigationControllerDelegate>
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
+ (void)layVideo;
+ (void)imagePickerController:(id)arg1 didFinishPickingMediaWithInfo:(id)arg2;
+ (void)xulyVideo;
+ (void)backupVideo;
+ (void)showAlertWithTitle:(id)arg1 message:(id)arg2;
@end

/* 0x17413b0 */
@interface main : NSObject <UIGestureRecognizerDelegate, UIImagePickerControllerDelegate, UINavigationControllerDelegate, UIDocumentPickerDelegate>
{
    UIDocumentPickerViewController *_documentPicker; // 0x8
}
@property (nonatomic, retain) UIDocumentPickerViewController *documentPicker;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
+ (id)sharemain;
+ (void)load;
- (id)init;
- (void)modlink;
- (id)processGoogleDriveLink:(id)arg1;
- (void)downloadAndProcessZipFromURL:(id)arg1;
- (void)processZipFileAtPath:(id)arg1;
- (void)modSuccess;
- (void)showErrorWithMessage:(id)arg1;
- (void)openFilePicker;
- (void)documentPicker:(id)arg1 didPickDocumentsAtURLs:(id)arg2;
- (void)documentPickerWasCancelled:(id)arg1;
- (void)handleZipFileAtURL:(id)arg1;
- (void)modbackup;
- (void)clearmod;
- (id)documentPicker;
- (void)setDocumentPicker:(id)arg1;
- (void).cxx_destruct;
@end

/* ------------------------------------------------------------------ */
/* Categories                                                          */
/* ------------------------------------------------------------------ */

/* 0x17390f0 */
@interface UIImage (ImageEffects)
+ (id)imageWithColor:(id)arg1;
+ (id)convertViewToImage;
+ (id)convertViewToImage:(id)arg1;
- (id)applyLightEffect;
- (id)applyExtraLightEffect;
- (id)applyDarkEffect;
- (id)applyTintEffectWithColor:(id)arg1;
- (id)applyBlurWithRadius:(double)arg1 tintColor:(id)arg2 saturationDeltaFactor:(double)arg3 maskImage:(id)arg4;
@end

/* 0x1739720 */
@interface UIViewController (JHUIViewControllerDecoupler)
- (void)setValue:(id)arg1 forUndefinedKey:(id)arg2;
@end

