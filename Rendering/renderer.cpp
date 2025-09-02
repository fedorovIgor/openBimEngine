#include "Renderer.h"
#include "Engine/Scene.h"
#include <QDebug>

Renderer::Renderer(QSharedPointer<Scene> s) : scene(s) {
    initializeOpenGLFunctions();
}

Renderer::~Renderer() {}

void Renderer::render() {
    // Просто логирование пока
    qDebug() << "Rendering" << scene->getObjects().size() << "objects";
}
