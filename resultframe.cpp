#include "resultframe.h"
#include "placeholdertableview.h"

#include <QFrame>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QHeaderView>
#include <QStandardItemModel>
#include <QAbstractItemView>
#include <QItemSelectionModel>
#include <QModelIndex>

#include <algorithm>
#include <QDebug>

QFrame *createResultFrame()
{
    auto *frame = new QFrame;
    frame->setObjectName("resultFrame");
    frame->setLineWidth(2);
    frame->setFrameShape(QFrame::Panel);
    frame->setFrameShadow(QFrame::Raised);

    auto *titleLabel = new QLabel("Saved Records");
    titleLabel->setObjectName("resultTitleLabel");

    // 登録内容を表示するモデル（項目を横に並べ、1件ずつ縦に追加していく）
    auto *model = new QStandardItemModel(0, 6, frame);
    model->setObjectName("resultItemModel");
    model->setHorizontalHeaderLabels({"Name", "E-mail", "Address", "Country", "Age", "Birthday"});

    auto *tableView = new PlaceholderTableView;
    tableView->setObjectName("resultTableView");
    tableView->setModel(model);

    // 列幅の均等割り付けは PlaceholderTableView::resizeEvent() で
    // 起動時に一度だけ行う（その後はユーザーがドラッグで自由に幅を変更できる）
    // 加えて、最後の列（Birthday）だけウィンドウのリサイズに追従して伸縮させる
    tableView->horizontalHeader()->setStretchLastSection(true);

    // タイトル部分（列見出し）の高さをデータ行と揃える
    const int resultRowHeight = 28;
    tableView->verticalHeader()->setDefaultSectionSize(resultRowHeight);
    tableView->horizontalHeader()->setFixedHeight(resultRowHeight);

    // テーブルのタイトル部分（列見出し）をライトブルーの背景にする
    tableView->horizontalHeader()->setStyleSheet(
        "QHeaderView::section {"
        "  background-color: #CFE8FF;"
        "  padding: 0 4px;"
        "  border: 1px solid #A0A0A0;"
        "}"
    );
    tableView->verticalHeader()->setVisible(false);
    tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    tableView->setSelectionBehavior(QAbstractItemView::SelectRows);

    // Deleteボタン（テーブルで選択した行を削除する）
    auto *deleteButton = new QPushButton("Delete");
    deleteButton->setObjectName("deleteButton");
    QObject::connect(deleteButton, &QPushButton::clicked, tableView, [tableView, model]() {
        if (!tableView->selectionModel())
            return;

        const QModelIndexList selectedRows = tableView->selectionModel()->selectedRows();
        if (selectedRows.isEmpty())
            return;

        // 行番号の大きい方から削除することで、インデックスのズレを防ぐ
        QList<int> rows;
        for (const QModelIndex &index : selectedRows)
            rows.append(index.row());
        std::sort(rows.begin(), rows.end(), std::greater<int>());

        for (int row : rows)
            model->removeRow(row);

        qDebug() << "Deleted selected rows. Current row count: " << model->rowCount();
    });

    auto *headerLayout = new QHBoxLayout;
    headerLayout->setObjectName("resultHeaderLayout");
    headerLayout->addWidget(titleLabel);
    headerLayout->addStretch();
    headerLayout->addWidget(deleteButton);

    auto *frameLayout = new QVBoxLayout(frame);
    frameLayout->setObjectName("resultFrameLayout");
    frameLayout->addLayout(headerLayout);
    frameLayout->addWidget(tableView);

    return frame;
}
