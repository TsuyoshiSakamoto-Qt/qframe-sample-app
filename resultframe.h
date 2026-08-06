#ifndef RESULTFRAME_H
#define RESULTFRAME_H

class QFrame;

// 「Saved Records」フレームを生成する
// Name / E-mail / Address / Country / Age / Birthday の列を持つ
// QTableView（PlaceholderTableView）と、選択行を削除するDeleteボタンを持つ
// ※ 登録処理（Save）はDialog側でこのフレーム内の
//    resultItemModel（objectName）を取得して行う
QFrame *createResultFrame();

#endif // RESULTFRAME_H
