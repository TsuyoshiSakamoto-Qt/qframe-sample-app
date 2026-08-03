#include "preferencesframe.h"

#include <QFrame>
#include <QLabel>
#include <QComboBox>
#include <QCheckBox>
#include <QRadioButton>
#include <QGridLayout>
#include <QVBoxLayout>

QFrame *createPreferencesFrame()
{
    auto *frame = new QFrame;
    frame->setObjectName("preferencesFrame");
    frame->setLineWidth(2);
    frame->setFrameShape(QFrame::Panel);
    frame->setFrameShadow(QFrame::Raised);

    auto *titleLabel = new QLabel("Preferences");
    titleLabel->setObjectName("preferencesTitleLabel");

    auto *countryLabel = new QLabel("Country:");
    countryLabel->setObjectName("countryLabel");

    // 国選択
    auto *countryCombo = new QComboBox;
    countryCombo->setObjectName("countryComboBox");
    countryCombo->addItems({"Japan", "USA", "Germany", "Other"});

    // ニュースレター購読
    auto *subscribeCheck = new QCheckBox("Subscribe to newsletter");
    subscribeCheck->setObjectName("subscribeCheckBox");

    auto *genderLabel = new QLabel("Gender:");
    genderLabel->setObjectName("genderLabel");

    // 性別選択
    auto *maleRadio = new QRadioButton("Male");
    maleRadio->setObjectName("maleRadioButton");
    auto *femaleRadio = new QRadioButton("Female");
    femaleRadio->setObjectName("femaleRadioButton");

    // Gridレイアウトで配置
    auto *gridLayout = new QGridLayout;
    gridLayout->setObjectName("preferencesGridLayout");
    gridLayout->addWidget(countryLabel, 0, 0);
    gridLayout->addWidget(countryCombo, 0, 1);
    gridLayout->addWidget(subscribeCheck, 1, 0, 1, 2);
    gridLayout->addWidget(genderLabel, 2, 0);
    gridLayout->addWidget(maleRadio, 2, 1);
    gridLayout->addWidget(femaleRadio, 3, 1);

    auto *frameLayout = new QVBoxLayout(frame);
    frameLayout->setObjectName("preferencesFrameLayout");
    frameLayout->addWidget(titleLabel);
    frameLayout->addLayout(gridLayout);
    frameLayout->addStretch();

    return frame;
}
