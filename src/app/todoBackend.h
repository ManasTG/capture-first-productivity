#ifndef TODOBACKEND_H
#define TODOBACKEND_H

#include <QObject>

class todoBackend : public QObject
{
    Q_OBJECT

public:
    explicit todoBackend(QObject *parent = nullptr);

    Q_INVOKABLE void hello();
};

#endif
