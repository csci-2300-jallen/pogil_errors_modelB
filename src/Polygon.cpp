#include "Polygon.h"
#include <vector>
#include "Point2D.h"

Polygon::Polygon() : points_() {}

void Polygon::addPoint(Point2D p) {
    points_.push_back(p);
}

int Polygon::getNumSides() {
    return (int)points_.size();
}
