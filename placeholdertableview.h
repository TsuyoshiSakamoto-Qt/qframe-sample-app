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
};

#endif // PLACEHOLDERTABLEVIEW_H
