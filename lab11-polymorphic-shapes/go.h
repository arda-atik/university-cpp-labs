#ifndef GO_H
#define GO_H

class Go
{
protected:
    int color;
public:
    Go(int col);
    virtual ~Go();
    int getColor() const { return color; }
    void setColor(int val);
    virtual void draw() = 0;
};

class Point : public Go {
protected:
    int x, y;
public:
    Point(unsigned int x0, unsigned int y0, int color0);
    ~Point();
    unsigned int getX() const { return x; }
    void setX(unsigned int val) { x = val; }
    unsigned int getY() const { return y; }
    void setY(unsigned int val) { y = val; }
    void draw() override;
};

// Circle IS A graphical object -> inheritance (specialization)
class Circle : public Go {
    // Circle HAS a point -> composition
protected:
    Point centre;
    unsigned int radius;
public:
    Circle(Point c, unsigned int r, unsigned int col);
    Circle(unsigned int x0, unsigned int y0,
           unsigned int r, unsigned int col);
    ~Circle();
    Point getCentre() const { return centre; }
    void setCentre(Point &val) { centre = val; }
    unsigned int getRadius() const { return radius; }
    void setRadius(unsigned int val) { radius = val; }
    void draw() override;
    float circumference() const;
};

class LineSegment : public Go { // <- inheritance
protected:
    Point a, b; // <- composition
public:
    LineSegment(unsigned int ax, unsigned int ay,
                unsigned int bx, unsigned int by,
                unsigned int col);
    LineSegment(Point &a0, Point &b0, unsigned int col);
    ~LineSegment();
    void setA(Point &p) { a = p; }
    void setB(Point &p) { b = p; }
    Point getA() const { return a; }
    Point getB() const { return b; }
    void draw() override;
    float length() const;
};

#endif // GO_H
