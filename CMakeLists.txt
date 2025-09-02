cmake_minimum_required(VERSION 3.16)

project(OpenBIMEngine LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core Gui OpenGL Widgets OpenGLWidgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core Gui OpenGL Widgets OpenGLWidgets)

add_library(OpenBIMEngine SHARED
  OpenBIMEngine_global.h
  openbimengine.cpp
  openbimengine.h
  Engine/engine.h Engine/engine.cpp
  Engine/scene.h Engine/scene.cpp
  Engine/renderobject.h Engine/renderobject.cpp
  Engine/cameracontroller.h Engine/cameracontroller.cpp
  Engine/materialmanager.h Engine/materialmanager.cpp
  Engine/lodmanager.h Engine/lodmanager.cpp
  Engine/chunkmanager.h Engine/chunkmanager.cpp
  Engine/mesh.h Engine/mesh.cpp
  Engine/shader.h Engine/shader.cpp
  Engine/utils.h Engine/utils.cpp
  Rendering/renderer.h Rendering/renderer.cpp
  Rendering/framebuffer.h Rendering/framebuffer.cpp
  Rendering/texture.h Rendering/texture.cpp
  Rendering/postprocess.h Rendering/postprocess.cpp
  Rendering/lighting.h Rendering/lighting.cpp
  IO/gltfparser.h IO/gltfparser.cpp
  IO/ifcparser.h IO/ifcparser.cpp
  IO/fbxparser.h IO/fbxparser.cpp
  IO/objparser.h IO/objparser.cpp
  core/logger.h core/logger.cpp
  core/timer.h core/timer.cpp
  core/threadpool.h core/threadpool.cpp
  Shaders/basic.h Shaders/basic.cpp
  Shaders/pbr.h Shaders/pbr.cpp
  Shaders/postprocess.h Shaders/postprocess.cpp
  Tests/testengine.h Tests/testengine.cpp
  Tests/testrenderer.h Tests/testrenderer.cpp
  Tests/testio.h Tests/testio.cpp
  Tests/testmaterials.h Tests/testmaterials.cpp
  Examples/viewer.h Examples/viewer.cpp
  Examples/editor.h Examples/editor.cpp
  Examples/testscene.h Examples/testscene.cpp
)

target_include_directories(OpenBIMEngine
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/Engine
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/Rendering
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/IO
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/Core
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/Shaders
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/Tests
)

target_link_libraries(OpenBIMEngine PRIVATE Qt${QT_VERSION_MAJOR}::Core
  Qt${QT_VERSION_MAJOR}::Gui
  Qt${QT_VERSION_MAJOR}::OpenGL
  Qt${QT_VERSION_MAJOR}::Widgets
  Qt${QT_VERSION_MAJOR}::OpenGLWidgets
)


target_compile_definitions(OpenBIMEngine PRIVATE OPENBIMENGINE_LIBRARY)


add_executable(Viewer Examples/Viewer.cpp
  openbimengine.cpp
  openbimengine.h
  Engine/engine.h Engine/engine.cpp
  Engine/scene.h Engine/scene.cpp
  Engine/renderobject.h Engine/renderobject.cpp
  Engine/cameracontroller.h Engine/cameracontroller.cpp
  Engine/materialmanager.h Engine/materialmanager.cpp
  Engine/lodmanager.h Engine/lodmanager.cpp
  Engine/chunkmanager.h Engine/chunkmanager.cpp
  Engine/mesh.h Engine/mesh.cpp
  Engine/shader.h Engine/shader.cpp
  Engine/utils.h Engine/utils.cpp
  Rendering/renderer.h Rendering/renderer.cpp
  Rendering/framebuffer.h Rendering/framebuffer.cpp
  Rendering/texture.h Rendering/texture.cpp
  Rendering/postprocess.h Rendering/postprocess.cpp
  Rendering/lighting.h Rendering/lighting.cpp
  IO/gltfparser.h IO/gltfparser.cpp
  IO/ifcparser.h IO/ifcparser.cpp
  IO/fbxparser.h IO/fbxparser.cpp
  IO/objparser.h IO/objparser.cpp
  core/logger.h core/logger.cpp
  core/timer.h core/timer.cpp
  core/threadpool.h core/threadpool.cpp
  Shaders/basic.h Shaders/basic.cpp
  Shaders/pbr.h Shaders/pbr.cpp
  Shaders/postprocess.h Shaders/postprocess.cpp
  Tests/testengine.h Tests/testengine.cpp
  Tests/testrenderer.h Tests/testrenderer.cpp
  Tests/testio.h Tests/testio.cpp
  Tests/testmaterials.h Tests/testmaterials.cpp
  Examples/viewer.h Examples/viewer.cpp
  Examples/editor.h Examples/editor.cpp
  Examples/testscene.h Examples/testscene.cpp)

target_link_libraries(Viewer
    PRIVATE OpenBIMEngine
    Qt${QT_VERSION_MAJOR}::Core
    Qt${QT_VERSION_MAJOR}::Gui
    Qt${QT_VERSION_MAJOR}::Widgets
    Qt${QT_VERSION_MAJOR}::OpenGL
    Qt${QT_VERSION_MAJOR}::OpenGLWidgets
)

target_include_directories(Viewer
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}
)
