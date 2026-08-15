#include "mainwindow.h"

#include <QApplication>
#include <QFile>
int main(int argc, char *argv[]) {
  QApplication a(argc, argv);

  QFile styleFile(":/style/style.qss");
  if (styleFile.open(QFile::ReadOnly)) {
    QString styleSheet = QString(styleFile.readAll());
    a.setStyleSheet(styleSheet); // 应用样式表
    styleFile.close();
  }
  MainWindow w;
  w.show();
  return QApplication::exec();
}
