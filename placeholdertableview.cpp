#include "placeholdertableview.h"

#include <QPainter>
#include <QPen>
#include <QColor>
#include <QHeaderView>
#include <QAbstractItemModel>

PlaceholderTableView::PlaceholderTableView(QWidget *parent)
    : QTableView(parent)
{
}

void PlaceholderTableView::paintEvent(QPaintEvent *event)
{
    QTableView::paintEvent(event);

    const int columnCount = horizontalHeader() ? horizontalHeader()->count() : 0;
    if (columnCount <= 0)
        return;

    const int rowCountValue = model() ? model()->rowCount() : 0;
    const int placeholderRowHeight = verticalHeader() && verticalHeader()->defaultSectionSize() > 0
            ? verticalHeader()->defaultSectionSize()
            : 24;

    // 実データがある行の下端のY座標を求める（データが無ければ0）
    int startY = 0;
    if (rowCountValue > 0)
        startY = rowViewportPosition(rowCountValue - 1) + rowHeight(rowCountValue - 1);

    const int viewportWidth = viewport()->width();
    const int viewportHeight = viewport()->height();
    if (startY >= viewportHeight)
        return; // 表示領域が実データで埋まっている

    // 実データの下側に、薄いグレーの罫線を常に描画する
    // （データが増えるほど、その分だけプレースホルダー領域が下にずれていく）
    QPainter painter(viewport());
    painter.setPen(QPen(QColor(220, 220, 220)));

    // 横線（行の区切り）
    for (int y = startY; y < viewportHeight; y += placeholderRowHeight)
        painter.drawLine(0, y, viewportWidth, y);

    // 縦線（列の区切り）
    int x = 0;
    for (int col = 0; col < columnCount; ++col) {
        x += columnWidth(col);
        if (x >= viewportWidth)
            break;
        painter.drawLine(x, startY, x, viewportHeight);
    }
}
