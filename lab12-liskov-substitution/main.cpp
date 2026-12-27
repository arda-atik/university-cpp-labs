#include <iostream>

using namespace std;

class Rectangle {
protected:
    int width = 0;
    int height = 0;
public:
    virtual ~Rectangle() = default;
    virtual void setWidth(int val) { width = val; }
    virtual void setHeight(int val) { height = val; }
    int area() {
        return width * height;
    }
};

class Square : public Rectangle {
public:
    virtual ~Square() = default;
    void setWidth(int val) override {
        width = height = val;
    }
    void setHeight(int val) override {
        width = height = val;
    }
};

void demonstrationOfArea(Rectangle &r) {
    r.setHeight(5);
    r.setWidth(10);
    cout << "Expected area: 50" << endl;
    cout << "Actual area: " << r.area() << endl;
}
 
int main() {
    Rectangle r;
    demonstrationOfArea(r);
    Square s;
    demonstrationOfArea(s);
    return 0;
}
