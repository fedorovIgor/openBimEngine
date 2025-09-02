#ifndef ENGINE_H
#define ENGINE_H

#pragma once
#include <QSharedPointer>

class Scene;
class Renderer;
class ChunkManager;
class MaterialManager;
class LODManager;

class Engine {
public:
    Engine();
    ~Engine();

    void initialize();      // Инициализация движка
    void update(float dt);  // Обновление сцены и логики
    void render();          // Рендеринг сцены

    QSharedPointer<Scene> scene;

private:
    QSharedPointer<Renderer> renderer;
    QSharedPointer<ChunkManager> chunkManager;
    QSharedPointer<MaterialManager> materialManager;
    QSharedPointer<LODManager> lodManager;
};

#endif // ENGINE_H
