#ifndef LIST_H
#define LIST_H

#include "item.h"

class ListIterator;

class List
{
    Item *first;
    Item *last;
    unsigned int itemCounter;
    void initList();
    Item* find(Data what);
public:
    List();
    ~List();
    List(List &other);
    int size() const{
        return itemCounter;
    }
    bool exists(Data what){
        return find(what);
    }
    bool remove(Data what);
    void append(List &src);
    void copy(List &src){
        clean();
        append(src);
    }
    void popFront();
    void popBack();
    void pushBack(Data d);
    void pushFront(Data d);
    Data back() const{
        return last->prev->getData();
    }
    Data front() const{
        return first->next->getData();
    }
    void print() const;
    bool isEmpty() const{
        return (itemCounter == 0);
    }
    void clean();
    List& operator=(List &rhs);
    ListIterator* getIterator();
    friend class ListIterator;
};

#endif // LIST_H
