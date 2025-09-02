#ifndef RENDEROBJECT_H
#define RENDEROBJECT_H

#pragma once
#include <QVector3D>
#include <QSharedPointer>

class RenderObject {
public:
    RenderObject();
    ~RenderObject();

    void setPosition(const QVector3D& pos);
    QVector3D getPosition() const;

private:
    QVector3D position;
};


#endif // RENDEROBJECT_H
