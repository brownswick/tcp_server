// main.cpp

#include <QCoreApplication>
#include <QTcpServer>
#include <QTcpSocket>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    QTcpServer server;

    if (!server.listen(QHostAddress::Any, 12345)) {
        qDebug() << "Server failed to start:" << server.errorString();
        return 1;
    }

    qDebug() << "TCP Server started on port 12345";

    QObject::connect(&server, &QTcpServer::newConnection, [&server]() {
        QTcpSocket *socket = server.nextPendingConnection();
        qDebug() << "New client connected:" << socket->peerAddress().toString();
        socket->write("Hello from TCP Server v1.0\n");
        socket->flush();
        socket->disconnectFromHost();
    });

    return a.exec();
}