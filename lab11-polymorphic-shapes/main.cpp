#include <iostream>
#include <list>
#include <typeinfo>
#include "go.h"

using namespace std;

enum ShapeType {
    POINT = 1,
    CIRCLE = 2,
    LINESEGMENT = 3
};

int menu() {
    int selection;
    cout << "What do you want to paint:\n"
         << POINT << ". Point\n"
         << CIRCLE << ". Circle\n"
         << LINESEGMENT << ". Line segment\n"
         << "anything else to stop drawing\n"
         << "your selection: ";
    cin >> selection;
    return selection;
}

void drawPicture(list<Go*> picture) {
    cout << "-------------------------------------------------\n";
    for (auto it = picture.begin(); it != picture.end(); it++) {
        Go *ptr = *it;
        cout << "Type name: " << typeid(*ptr).name() << "\n";
        if (typeid(*ptr) == typeid(LineSegment)) {
            LineSegment *ls = static_cast<LineSegment *>(ptr);
            cout << "| -->  Length: " << ls->length() << endl;
        }
        cout << "| ";
        ptr->draw();
        cout << endl;
    }
    cout << "-------------------------------------------------\n";
}

void destroyObjects(list<Go*> objects) {
    for (auto it = objects.begin(); it != objects.end(); it++) {
        delete *it;
    }
}

int main() {
    list<Go*> objects;
    int choice;
    unsigned int color = 0, radius = 0;
    unsigned int ax = 0, ay = 0, bx = 0, by = 0;
    bool drawingDone = false;

    do {
        choice = menu();
        if (1 <= choice && choice <= 3) {
            cout << "Please, enter color: ";
            cin >> color;
        }
        switch (choice) {
            case POINT:
                cout << "Enter x and y coordinates: ";
                cin >> ax >> ay;
                objects.push_back(new Point(ax, ay, color));
                break;
            case CIRCLE:
                cout << "Enter x and y coordinates of center: ";
                cin >> ax >> ay;
                cout << "Enter radius: ";
                cin >> radius;
                objects.push_back(new Circle(ax, ay, radius, color));
                break;
            case LINESEGMENT:
                cout << "Enter x and y coordinates of the start: ";
                cin >> ax >> ay;
                cout << "Enter coordinates of the end point: ";
                cin >> bx >> by;
                objects.push_back(new LineSegment(ax, ay, bx, by, color));
                break;
            default:
                drawingDone = true;
        }
    } while (!drawingDone);

    drawPicture(objects);
    destroyObjects(objects);

    return 0;
}
