#include "go.h"
#include <iostream>
#include <cmath>

const float PI = 3.14159f;

using std::cout, std::endl;
using std::pow, std::sqrt;

Go::Go(int col) {
    cout << "Go constructor" << endl;
    setColor(col);
}

Go::~Go() {
    cout << "Go destructor" << endl;
}

void Go::setColor(int val) {
    color = val;
    cout << "Color set to " << color << endl;
}

Point::Point(unsigned int x0,
             unsigned int y0,
             int color0)
    : Go(color0), x(x0), y(y0)
{
    cout << "Point constructor" << endl;
}

Point::~Point() {
    cout << "Point destructor" << endl;
}

void Point::draw() {
    cout << "Point [" << x << ", " << y << "]";
}

Circle::Circle(Point c, unsigned int r, unsigned int col)
    : Go(col), centre(c), radius(r)
{
    cout << "Circle constructor" << endl;
}

Circle::Circle(unsigned int x0, unsigned int y0,
               unsigned int r, unsigned int col)
    : Go(col), centre(Point(x0, y0, col)), radius(r)
{
    cout << "Circle constructor" << endl;
}

Circle::~Circle() {
    cout << "Circle destructor" << endl;
}

void Circle::draw() {
    cout << "Drawing circle with center ";
    centre.draw();
    cout << " and radius " << radius;
}

float Circle::circumference() const {
    return 2 * PI * radius;
}

LineSegment::LineSegment(unsigned int ax, unsigned int ay,
                         unsigned int bx, unsigned int by,
                         unsigned int col)
    : Go(col), a(Point(ax, ay, col)), b(Point(bx, by, col))
{
    cout << "Line segment constructor" << endl;
}

LineSegment::LineSegment(Point &a0, Point &b0, unsigned int col)
    : Go(col), a(a0), b(b0)
{
    cout << "Line segment constructor" << endl;
}

LineSegment::~LineSegment() {
    cout << "Line segment destructor" << endl;
}

void LineSegment::draw() {
    cout << "Drawing line segment from point ";
    a.draw();
    cout << " to point ";
    b.draw();
}

float LineSegment::length() const {
    return sqrt(pow((float)b.getX() - a.getX(), 2) +
                pow((float)b.getY() - a.getY(), 2));
}
