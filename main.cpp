#include <QCoreApplication>
#include <QDebug>
#include <QString>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    QString message = "Hello KMA!";
    qDebug() << "Original:" << message;
    qDebug() << "Uppercase:" << message.toUpper();
    qDebug() << "Lowercase:" << message.toLower();
    return a.exec();
}
