#ifndef SCENE_H
#define SCENE_H

#pragma once
#include <QVector>
#include <QSharedPointer>

class RenderObject;
class CameraController;

class Scene {
public:
    Scene();
    ~Scene();

    void addObject(QSharedPointer<RenderObject> obj);
    void removeObject(QSharedPointer<RenderObject> obj);

    QVector<QSharedPointer<RenderObject>> getObjects() const;

    QSharedPointer<CameraController> camera;

private:
    QVector<QSharedPointer<RenderObject>> objects;
};

#endif // SCENE_H
