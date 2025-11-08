#include "BaseView.h"
#include "BaseController.h"

#ifdef Q_OS_IOS
BaseView::BaseView(QObject *parent)
    : QObject(parent), m_controller(nullptr)
{
}
#else
BaseView::BaseView(QWidget *parent)
    : QWidget(parent), m_controller(nullptr)
{
}
#endif

void BaseView::setController(BaseController* controller)
{
    m_controller = controller;
}

BaseController* BaseView::getController() const
{
    return m_controller;
}