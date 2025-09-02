#include "RenderObject.h"

RenderObject::RenderObject() : position(0,0,0) {}
RenderObject::~RenderObject() {}

void RenderObject::setPosition(const QVector3D& pos) {
    position = pos;
}

QVector3D RenderObject::getPosition() const {
    return position;
}
