#include "contactframe.h"

#include <QFrame>
#include <QLabel>
#include <QLineEdit>
#include <QVBoxLayout>

QFrame *createContactFrame()
{
    auto *frame = new QFrame;
    frame->setObjectName("contactFrame");
    frame->setLineWidth(2);
    frame->setFrameShape(QFrame::Panel);
    frame->setFrameShadow(QFrame::Raised);

    auto *titleLabel = new QLabel("Contact Information");
    titleLabel->setObjectName("contactTitleLabel");

    auto *phoneLabel = new QLabel("Phone:");
    phoneLabel->setObjectName("phoneLabel");
    auto *phoneEdit = new QLineEdit;
    phoneEdit->setObjectName("phoneLineEdit");
    auto *addressLabel = new QLabel("Address:");
    addressLabel->setObjectName("addressLabel");
    auto *addressEdit = new QLineEdit;
    addressEdit->setObjectName("addressLineEdit");

    auto *frameLayout = new QVBoxLayout(frame);
    frameLayout->setObjectName("contactFrameLayout");
    frameLayout->addWidget(titleLabel);
    frameLayout->addWidget(phoneLabel);
    frameLayout->addWidget(phoneEdit);
    frameLayout->addWidget(addressLabel);
    frameLayout->addWidget(addressEdit);
    frameLayout->addStretch();

    return frame;
}
