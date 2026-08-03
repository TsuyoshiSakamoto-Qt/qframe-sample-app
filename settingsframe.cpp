#include "settingsframe.h"

#include <QFrame>
#include <QLabel>
#include <QSpinBox>
#include <QSlider>
#include <QDateEdit>
#include <QDate>
#include <QGridLayout>
#include <QVBoxLayout>

QFrame *createSettingsFrame()
{
    auto *frame = new QFrame;
    frame->setObjectName("settingsFrame");
    frame->setLineWidth(2);
    frame->setFrameShape(QFrame::Panel);
    frame->setFrameShadow(QFrame::Raised);

    auto *titleLabel = new QLabel("Settings");
    titleLabel->setObjectName("settingsTitleLabel");

    auto *ageLabel = new QLabel("Age:");
    ageLabel->setObjectName("ageLabel");

    // 年齢
    auto *ageSpin = new QSpinBox;
    ageSpin->setObjectName("ageSpinBox");
    ageSpin->setRange(0, 120);

    auto *volumeLabel = new QLabel("Volume:");
    volumeLabel->setObjectName("volumeLabel");

    // 音量スライダー
    auto *volumeSlider = new QSlider(Qt::Horizontal);
    volumeSlider->setObjectName("volumeSlider");
    volumeSlider->setRange(0, 100);
    volumeSlider->setValue(50);

    auto *birthdayLabel = new QLabel("Birthday:");
    birthdayLabel->setObjectName("birthdayLabel");

    // 誕生日
    auto *birthdayEdit = new QDateEdit(QDate::currentDate());
    birthdayEdit->setObjectName("birthdayDateEdit");
    birthdayEdit->setCalendarPopup(true);

    // Gridレイアウトで配置
    auto *gridLayout = new QGridLayout;
    gridLayout->setObjectName("settingsGridLayout");
    gridLayout->addWidget(ageLabel, 0, 0);
    gridLayout->addWidget(ageSpin, 0, 1);
    gridLayout->addWidget(volumeLabel, 1, 0);
    gridLayout->addWidget(volumeSlider, 1, 1);
    gridLayout->addWidget(birthdayLabel, 2, 0);
    gridLayout->addWidget(birthdayEdit, 2, 1);

    auto *frameLayout = new QVBoxLayout(frame);
    frameLayout->setObjectName("settingsFrameLayout");
    frameLayout->addWidget(titleLabel);
    frameLayout->addLayout(gridLayout);
    frameLayout->addStretch();

    return frame;
}
