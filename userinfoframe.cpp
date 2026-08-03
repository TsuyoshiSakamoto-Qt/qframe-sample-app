#include "userinfoframe.h"

#include <QFrame>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>

QFrame *createUserInfoFrame()
{
    auto *frame = new QFrame;
    frame->setObjectName("userInfoFrame");
    frame->setLineWidth(2);
    frame->setFrameShape(QFrame::Panel);
    frame->setFrameShadow(QFrame::Raised);

    auto *titleLabel = new QLabel("User Information");
    titleLabel->setObjectName("userInfoTitleLabel");

    // 入力欄
    auto *nameEdit = new QLineEdit;
    nameEdit->setObjectName("nameLineEdit");
    auto *mailEdit = new QLineEdit;
    mailEdit->setObjectName("mailLineEdit");

    // フォームレイアウト
    auto *formLayout = new QFormLayout;
    formLayout->setObjectName("userInfoFormLayout");
    formLayout->addRow("Name:", nameEdit);
    formLayout->addRow("Email:", mailEdit);

    // ボタン
    auto *saveButton = new QPushButton("Save");
    saveButton->setObjectName("saveButton");
    auto *cancelButton = new QPushButton("Cancel");
    cancelButton->setObjectName("cancelButton");

    auto *buttonLayout = new QHBoxLayout;
    buttonLayout->setObjectName("userInfoButtonLayout");
    buttonLayout->addStretch();
    buttonLayout->addWidget(saveButton);
    buttonLayout->addWidget(cancelButton);

    // フレーム内部レイアウト
    auto *frameLayout = new QVBoxLayout(frame);
    frameLayout->setObjectName("userInfoFrameLayout");
    frameLayout->addWidget(titleLabel);
    frameLayout->addLayout(formLayout);
    frameLayout->addStretch();
    frameLayout->addLayout(buttonLayout);

    return frame;
}
