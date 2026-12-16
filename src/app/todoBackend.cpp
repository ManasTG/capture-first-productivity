#include "todoBackend.h"
#include <QDebug>

todoBackend::todoBackend(QObject *parent)
: QObject(parent)
{
}

void todoBackend::hello()
{
    qDebug() << "Hello from C++!";
}
