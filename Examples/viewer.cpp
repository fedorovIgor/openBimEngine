#include <QApplication>
#include <QTimer>
#include <QtOpenGLWidgets/QOpenGLWidget>
#include <QVBoxLayout>
#include <QWidget>
#include "Engine/Engine.h"

class ViewerWidget : public QOpenGLWidget {
public:
    ViewerWidget(QWidget* parent = nullptr) : QOpenGLWidget(parent) {
        // Таймер для обновления
        connect(&timer, &QTimer::timeout, this, [this]() {
            if (engine) {
                engine->update(0.016f);
                update(); // вызовет paintGL()
            }
        });
        timer.start(16); // ~60 FPS
    }

protected:
    void initializeGL() override {
        engine = QSharedPointer<Engine>::create();
        engine->initialize();
    }

    void paintGL() override {
        if (engine) {
            engine->render();
        }
    }

private:
    QSharedPointer<Engine> engine;
    QTimer timer;
};

int main(int argc, char** argv) {
    QApplication app(argc, argv);

    QWidget window;
    QVBoxLayout layout(&window);

    ViewerWidget* viewer = new ViewerWidget();
    layout.addWidget(viewer);

    window.resize(800, 600);
    window.show();

    return app.exec();
}
