#ifdef Q_OS_IOS

#import <UIKit/UIKit.h>
#import <WebKit/WebKit.h>

@interface AppDelegate : UIResponder <UIApplicationDelegate, WKScriptMessageHandler, WKNavigationDelegate>

@property (strong, nonatomic) UIWindow *window;

@end

#endif // Q_OS_IOS