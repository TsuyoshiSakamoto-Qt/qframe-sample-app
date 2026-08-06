#ifndef PLACEHOLDERTABLEVIEW_H
#define PLACEHOLDERTABLEVIEW_H

#include <QTableView>

// モデルにデータが1件も無いときでも、あらかじめ薄いグレーの罫線を
// プレースホルダーとして描画するQTableView
class PlaceholderTableView : public QTableView
{
    Q_OBJECT

public:
    explicit PlaceholderTableView(QWidget *parent = nullptr);

protected:
    void paintEvent(QPaintEvent *event) override;
    void resizeEvent(QResizeEvent *event) override;

private:
    // 起動時に一度だけ列幅を均等割り付けするためのフラグ
    // （それ以降はユーザーが自由にドラッグして幅を変更できる）
    bool m_initialColumnWidthsApplied = false;
};

#endif // PLACEHOLDERTABLEVIEW_H
