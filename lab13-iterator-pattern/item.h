#ifndef ITEM_H
#define ITEM_H

#include "datatype.h"

class Item
{
    Data data;
    Item *prev;
    Item *next;
public:
    Item();
    Item(Data d);
    void setData(Data d){
        data = d;
    }
    Data getData() const{
        return data;
    }
    void print() const;
    void printLn() const;
    friend class List;
    friend class ListIterator;
};

#endif // ITEM_H
