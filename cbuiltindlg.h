#ifndef CBUILTINDLG_H
#define CBUILTINDLG_H

#include <QDialog>
#include <QtWidgets>
//#include <QPushButton>
//#include <QTextEdit>

class cbuiltinDlg : public QDialog
{
    Q_OBJECT

public:
    cbuiltinDlg(QWidget *parent = nullptr);
    ~cbuiltinDlg();
private:
    QTextEdit *displayTextEdit;
    QPushButton *colorPushBtn;
    QPushButton *errorPushBtn;
    QPushButton *filePushBtn;
    QPushButton *fontPushBtn;
    QPushButton *inputPushBtn;
    QPushButton *pagePushBtn;
    QPushButton *progressPushBtn;
    QPushButton *printPushBtn;
    QPushButton *tcolorPushBtn;
private slots:
    void doPushBtn();
};
#endif // CBUILTINDLG_H
