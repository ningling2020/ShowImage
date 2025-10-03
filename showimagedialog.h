#ifndef SHOWIMAGEDIALOG_H
#define SHOWIMAGEDIALOG_H

#include <QDialog>

QT_BEGIN_NAMESPACE
namespace Ui { class ShowImageDialog; }
QT_END_NAMESPACE

class ShowImageDialog : public QDialog
{
    Q_OBJECT

public:
    ShowImageDialog(QWidget *parent = nullptr);
    ~ShowImageDialog();
private slots:
    //上一张对应的槽函数
    void on_m_btnPrev_clicked();
    //下一张对应的槽函数
    void on_m_btnNext_clicked();
    //绘图事件处理函数
    void paintEvent(QPaintEvent *);
private:
    Ui::ShowImageDialog *ui;
    int m_index; //图片索引
};
#endif // SHOWIMAGEDIALOG_H
