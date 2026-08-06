#include "dialog.h"

#include "userinfoframe.h"
#include "contactframe.h"
#include "preferencesframe.h"
#include "settingsframe.h"
#include "resultframe.h"

#include <QGridLayout>
#include <QPushButton>
#include <QStandardItemModel>
#include <QStandardItem>

#include <QLineEdit>
#include <QComboBox>
#include <QCheckBox>
#include <QRadioButton>
#include <QSpinBox>
#include <QSlider>
#include <QDateEdit>
#include <QDate>

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
{
    setObjectName("dialog");
    setWindowTitle("QFrame Example");
    resize(700, 590);

    auto *userInfoFrame = createUserInfoFrame();
    auto *contactFrame = createContactFrame();
    auto *preferencesFrame = createPreferencesFrame();
    auto *settingsFrame = createSettingsFrame();
    auto *resultFrame = createResultFrame();

    // User Informationフレーム内のSave/Cancelボタンを取得し、それぞれの処理に接続する
    auto *saveButton = userInfoFrame->findChild<QPushButton *>("saveButton");
    if (saveButton)
        connect(saveButton, &QPushButton::clicked, this, &Dialog::onSaveButtonClicked);

    auto *cancelButton = userInfoFrame->findChild<QPushButton *>("cancelButton");
    if (cancelButton)
        connect(cancelButton, &QPushButton::clicked, this, &Dialog::onCancelButtonClicked);

    // 5つのフレームをGridで配置（上段2x2 + 下段に結果フレームを2列分）
    auto *mainLayout = new QGridLayout(this);
    mainLayout->setObjectName("mainGridLayout");
    mainLayout->addWidget(userInfoFrame, 0, 0);
    mainLayout->addWidget(contactFrame, 0, 1);
    mainLayout->addWidget(preferencesFrame, 1, 0);
    mainLayout->addWidget(settingsFrame, 1, 1);
    mainLayout->addWidget(resultFrame, 2, 0, 1, 2);
    mainLayout->setRowStretch(2, 1);
}

Dialog::~Dialog() = default;

void Dialog::onSaveButtonClicked()
{
    // objectNameを使って各フレーム内のコントロールを取得する
    auto *nameEdit     = findChild<QLineEdit *>("nameLineEdit");
    auto *mailEdit     = findChild<QLineEdit *>("mailLineEdit");
    auto *addressEdit  = findChild<QLineEdit *>("addressLineEdit");
    auto *countryCombo = findChild<QComboBox *>("countryComboBox");
    auto *ageSpin      = findChild<QSpinBox *>("ageSpinBox");
    auto *birthdayEdit = findChild<QDateEdit *>("birthdayDateEdit");

    // Resultフレーム内のモデルをobjectNameで取得する
    auto *model = findChild<QStandardItemModel *>("resultItemModel");
    if (!model)
        return;

    const QList<QStandardItem *> rowItems = {
        new QStandardItem(nameEdit ? nameEdit->text() : QString()),
        new QStandardItem(mailEdit ? mailEdit->text() : QString()),
        new QStandardItem(addressEdit ? addressEdit->text() : QString()),
        new QStandardItem(countryCombo ? countryCombo->currentText() : QString()),
        new QStandardItem(ageSpin ? QString::number(ageSpin->value()) : QString()),
        new QStandardItem(birthdayEdit ? birthdayEdit->date().toString("yyyy/MM/dd") : QString()),
    };

    // 1件のレコードとしてテーブルの末尾に追加する
    model->appendRow(rowItems);
}

void Dialog::onCancelButtonClicked()
{
    // objectNameを使って各フレーム内のコントロールを取得し、初期値に戻す
    auto *nameEdit        = findChild<QLineEdit *>("nameLineEdit");
    auto *mailEdit        = findChild<QLineEdit *>("mailLineEdit");
    auto *phoneEdit       = findChild<QLineEdit *>("phoneLineEdit");
    auto *addressEdit     = findChild<QLineEdit *>("addressLineEdit");
    auto *countryCombo    = findChild<QComboBox *>("countryComboBox");
    auto *subscribeCheck  = findChild<QCheckBox *>("subscribeCheckBox");
    auto *maleRadio       = findChild<QRadioButton *>("maleRadioButton");
    auto *femaleRadio     = findChild<QRadioButton *>("femaleRadioButton");
    auto *ageSpin         = findChild<QSpinBox *>("ageSpinBox");
    auto *volumeSlider    = findChild<QSlider *>("volumeSlider");
    auto *birthdayEdit    = findChild<QDateEdit *>("birthdayDateEdit");

    if (nameEdit)
        nameEdit->clear();
    if (mailEdit)
        mailEdit->clear();
    if (phoneEdit)
        phoneEdit->clear();
    if (addressEdit)
        addressEdit->clear();
    if (countryCombo)
        countryCombo->setCurrentIndex(0);
    if (subscribeCheck)
        subscribeCheck->setChecked(false);
    if (maleRadio)
        maleRadio->setChecked(false);
    if (femaleRadio)
        femaleRadio->setChecked(false);
    if (ageSpin)
        ageSpin->setValue(ageSpin->minimum());
    if (volumeSlider)
        volumeSlider->setValue(50);
    if (birthdayEdit)
        birthdayEdit->setDate(QDate::currentDate());
}
