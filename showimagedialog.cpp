#include "showimagedialog.h"
#include "ui_showimagedialog.h"
#include <QDebug>
#include <QPainter>
#include <QImage>

ShowImageDialog::ShowImageDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ShowImageDialog)
{
    ui->setupUi(this);
    m_index = 0;
}

ShowImageDialog::~ShowImageDialog()
{
    delete ui;
}


void ShowImageDialog::on_m_btnPrev_clicked()
{
    if(m_index==0){
       m_index = 12;
    }else{
        m_index--;
    }
    repaint();
}


void ShowImageDialog::on_m_btnNext_clicked()
{
    if(m_index==12){
       m_index = 0;
    }else{
        m_index++;
    }
    repaint();
}

void ShowImageDialog::paintEvent(QPaintEvent *){
    //创建画家对象
    QPainter painter(this);
    //获取绘图所在矩形区域
    QRect rect = ui->frame->frameRect();
    //将矩形区域的位置平移，和frame重合
    rect.translate(ui->frame->pos());
    //创建图形对象
    QImage image(":/Images/" + QString::number(m_index) + ".jpg");
    //使用画家对象将图片渲染到矩形区域
    painter.drawImage(rect, image);
}
