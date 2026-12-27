#include <iostream>
#include "item.h"

using namespace std;

Item::Item()
    : prev(nullptr), next(nullptr)
{}

Item::Item(Data d)
    : data(d), prev(nullptr), next(nullptr)
{}


void Item::print() const{
    cout << data;
}

void Item::printLn() const{
    print();
    cout << endl;
}
