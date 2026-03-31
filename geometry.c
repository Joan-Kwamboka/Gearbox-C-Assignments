#include <stdio.h>

double circle_area(double diameter) {
    double radius = diameter / 2.0;
    return 3.141592653589793 * radius * radius;
}

double square_area(double length) {
    return length * length;
}

double rectangle_area(double length, double width) {
    return length * width;
}

double triangle_area(double base, double height) {
    return 0.5 * base * height;
}