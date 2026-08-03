#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>

// 4つのQFrame（UserInfo / Contact / Preferences / Settings）を
// Gridレイアウトで並べるメインウィンドウ
class Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog(QWidget *parent = nullptr);
    ~Dialog() override;
};
#endif // DIALOG_H
