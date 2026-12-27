//#include <QApplication>
//#include "mainwindow.h"

//#include <QCursor>

//int main(int argc, char *argv[])
//{
//    QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
//    QCoreApplication::setAttribute(Qt::AA_UseHighDpiPixmaps);

//    // Init //
//    QApplication app(argc, argv);
//    app.setOverrideCursor(Qt::BlankCursor);

//    MainWindow window;
//    window.show();
////     window.showFullScreen();
//     return app.exec();


// }

#include <QApplication>
#include <QCursor>
#include <QtGlobal>
#include <QString>
#include "mainwindow.h"

static QtMessageHandler originalHandler = nullptr;

void filtrarMissatgeQt(QtMsgType type, const QMessageLogContext &context, const QString &msg)
{
    if (type == QtWarningMsg && msg.contains(QStringLiteral("QPen::setWidthF: Setting a pen width that is out of range")))
    {
        return;
    }

    if (originalHandler)
    {
        originalHandler(type, context, msg);
    }
}

int main(int argc, char *argv[])
{
    originalHandler = qInstallMessageHandler(filtrarMissatgeQt);

    QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
    QCoreApplication::setAttribute(Qt::AA_UseHighDpiPixmaps);

    // Init //
    QApplication app(argc, argv);
    app.setOverrideCursor(Qt::BlankCursor);

    MainWindow window;
    window.show();
//  window.showFullScreen();

    return app.exec();
}
