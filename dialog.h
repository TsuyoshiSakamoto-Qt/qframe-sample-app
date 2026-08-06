#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>

// 5つのQFrame（UserInfo / Contact / Preferences / Settings / Result）を
// Gridレイアウトで並べるメインウィンドウ
class Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog(QWidget *parent = nullptr);
    ~Dialog() override;

private slots:
    // Saveボタン押下時：各コントロールの値を1件のレコードとして結果テーブルに追加する
    void onSaveButtonClicked();
    // Cancelボタン押下時：各コントロールの値をデフォルトに戻す
    void onCancelButtonClicked();
};
#endif // DIALOG_H
