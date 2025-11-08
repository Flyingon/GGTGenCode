#ifndef IOSVIEWCONTROLLER_H
#define IOSVIEWCONTROLLER_H

#ifdef Q_OS_IOS

#ifdef __OBJC__
#import <UIKit/UIKit.h>
@class WKWebView;

@interface IOSViewController : UIViewController
@property (nonatomic, strong) WKWebView* webView;
- (void)setupWebView:(WKWebView*)webView;
@end
#endif

#endif // Q_OS_IOS

#endif // IOSVIEWCONTROLLER_H