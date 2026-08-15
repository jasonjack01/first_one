#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QButtonGroup>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
  ui->setupUi(this);
  QButtonGroup *btnGp = new QButtonGroup(this); // 定义btngp指针接收切换编组信号
  btnGp->addButton(ui->btn_artist, 0);
  btnGp->addButton(ui->btn_code, 1);
  btnGp->addButton(ui->btn_task, 2);
  btnGp->addButton(ui->btn_honor, 3);
  btnGp->addButton(ui->btn_setting, 4);
  btnGp->setExclusive(true); // 开启互斥：同一时刻只有一个按钮可以checked
  btnGp->button(0)->setChecked(true);
  ui->stackedWidget->setCurrentIndex(0); // 当前选择的编号
  connect(btnGp, &QButtonGroup::idClicked, ui->stackedWidget,
          &QStackedWidget::setCurrentIndex); // 绑定信号，点击按钮切换堆栈页面
}

MainWindow::~MainWindow() { delete ui; }
