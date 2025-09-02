#include "engine.h"
#include "Scene.h"
#include "Rendering/Renderer.h"
#include "ChunkManager.h"
#include "MaterialManager.h"
#include "LODManager.h"
#include <QDebug>

Engine::Engine() {
    chunkManager = QSharedPointer<ChunkManager>::create();
    materialManager = QSharedPointer<MaterialManager>::create();
    lodManager = QSharedPointer<LODManager>::create();
    scene = QSharedPointer<Scene>::create();
    renderer = QSharedPointer<Renderer>::create(scene);
}

Engine::~Engine() {}

void Engine::initialize() {
    qDebug() << "Engine initialized";
}

void Engine::update(float dt) {
    // Пока просто логика
    Q_UNUSED(dt);
    qDebug() << "Engine update";
}

void Engine::render() {
    renderer->render();
}
