#ifndef IOSGLOBALACCESS_H
#define IOSGLOBALACCESS_H

#ifdef Q_OS_IOS

// 前向声明
class IOSView;
class DemoModel;
class DemoController;

/**
 * @brief iOS平台全局访问函数
 * 这些函数在main.cpp中定义，用于在AppDelegate中访问Qt MVC组件
 */

IOSView* getIOSView();
DemoModel* getIOSModel();
DemoController* getIOSController();

#endif // Q_OS_IOS

#endif // IOSGLOBALACCESS_H


