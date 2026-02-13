#include <iostream>
#include "Polygon.h"
#include "Point2D.h"

int main() {
    Polygon p;
    p.addPoint(Point2D(0, 0));
    p.addPoint(Point2D(5, 0));
    p.addPoint(Point2D(5, 3));

    std::cout << "Polygon sides: " << p.getNumSides() << std::endl;
    return 0;
}
