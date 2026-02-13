#pragma once
#include <vector>

class Polygon {
private:
    std::vector<Point2D> points_;

public:
    Polygon();
    void addPoint(Point2D p);
    int getNumSides();
};
