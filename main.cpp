#include "dialog.h"
#include "style.h"

#include <QApplication>
#include <QFont>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    app.setStyleSheet(applicationStyleSheet());

    // コンポーネントの文字を少し大きくする
    QFont font = app.font();
    font.setPointSize(font.pointSize() + 2);
    app.setFont(font);

    Dialog dialog;
    dialog.show();

    return app.exec();
}
