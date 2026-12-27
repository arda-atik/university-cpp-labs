#ifndef QUEUE_H
#define QUEUE_H

#include "list.h"

class Queue{
    List l;
public:
    void push(Data what){
        l.pushBack(what);
    }
    void pop(){
        l.popFront();
    }
    Data front() const{
        return l.front();
    }
    Data back() const{
        return l.back();
    }
    bool isEmpty() const{
        return l.isEmpty();
    }
    int size() const{
        return l.size();
    }
};

#endif // QUEUE_H
