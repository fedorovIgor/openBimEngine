#include "Scene.h"
#include "RenderObject.h"

Scene::Scene() {}

Scene::~Scene() {}

void Scene::addObject(QSharedPointer<RenderObject> obj) {
    objects.append(obj);
}

void Scene::removeObject(QSharedPointer<RenderObject> obj) {
    objects.removeAll(obj);
}

QVector<QSharedPointer<RenderObject>> Scene::getObjects() const {
    return objects;
}
