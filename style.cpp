#include "style.h"

QString applicationStyleSheet()
{
    // ここで返す文字列がアプリ全体のスタイルシート(QSS)になります。
    // 下記はサンプルとしてすべてコメントアウトしてあります。
    // 色を変えたい部分だけコメントを外し、カラーコードを自由に編集してください。
    // (QSSのコメントは C言語スタイルの /* ... */ です)
    return QStringLiteral(R"(
        /*
        QDialog {
            background-color: #EAF4FF;
        }

        QFrame {
            background-color: #F0F0F0;
            border: 1px solid #A0A0A0;
            border-radius: 6px;
        }

        QLabel {
            color: #1B4F8C;
        }

        QLineEdit, QComboBox, QSpinBox, QDateEdit {
            background-color: #FFFFFF;
            border: 1px solid #4A90D9;
            border-radius: 4px;
            padding: 4px;
            color: #1B4F8C;
        }

        QLineEdit:focus, QComboBox:focus, QSpinBox:focus, QDateEdit:focus {
            border: 2px solid #1E73BE;
        }

        QPushButton {
            background-color: #4A90D9;
            color: white;
            border: none;
            border-radius: 4px;
            padding: 6px 16px;
        }

        QPushButton:hover {
            background-color: #1E73BE;
        }

        QPushButton:pressed {
            background-color: #14508A;
        }

        QCheckBox, QRadioButton {
            color: #1B4F8C;
        }

        QCheckBox::indicator, QRadioButton::indicator {
            width: 16px;
            height: 16px;
            border: 2px solid #4A90D9;
            background-color: #FFFFFF;
            border-radius: 3px;
        }

        QRadioButton::indicator {
            border-radius: 8px;
        }

        QCheckBox::indicator:checked, QRadioButton::indicator:checked {
            background-color: #4A90D9;
            border: 2px solid #1E73BE;
        }

        QSlider::groove:horizontal {
            height: 6px;
            background: #BBDDFF;
            border-radius: 3px;
        }

        QSlider::sub-page:horizontal {
            background: #4A90D9;
            border-radius: 3px;
        }

        QSlider::handle:horizontal {
            background: #1E73BE;
            width: 16px;
            margin: -6px 0;
            border-radius: 8px;
        }
        */
    )");
}
