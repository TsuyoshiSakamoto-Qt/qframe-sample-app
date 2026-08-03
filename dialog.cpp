#include "dialog.h"

#include "userinfoframe.h"
#include "contactframe.h"
#include "preferencesframe.h"
#include "settingsframe.h"

#include <QFrame>
#include <QGridLayout>

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
{
    setObjectName("dialog");
    setWindowTitle("QFrame Example");
    resize(700, 500);

    auto *userInfoFrame = createUserInfoFrame();
    auto *contactFrame = createContactFrame();
    auto *preferencesFrame = createPreferencesFrame();
    auto *settingsFrame = createSettingsFrame();

    // 4つのフレームを2x2のGridで配置
    auto *mainLayout = new QGridLayout(this);
    mainLayout->setObjectName("mainGridLayout");
    mainLayout->addWidget(userInfoFrame, 0, 0);
    mainLayout->addWidget(contactFrame, 0, 1);
    mainLayout->addWidget(preferencesFrame, 1, 0);
    mainLayout->addWidget(settingsFrame, 1, 1);
}

Dialog::~Dialog() = default;
