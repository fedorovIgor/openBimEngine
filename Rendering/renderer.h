#ifndef RENDERER_H
#define RENDERER_H

#pragma once
#include <QOpenGLFunctions_4_5_Core>
#include <QSharedPointer>

class Scene;

class Renderer : protected QOpenGLFunctions_4_5_Core {
public:
    Renderer(QSharedPointer<Scene> scene);
    ~Renderer();

    void render();

private:
    QSharedPointer<Scene> scene;
};


#endif // RENDERER_H
