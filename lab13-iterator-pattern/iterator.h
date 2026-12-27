#ifndef ITERATOR_H
#define ITERATOR_H

#include "datatype.h"

class Iterator
{
public:
    Iterator() = default;
    virtual ~Iterator() = default;
    virtual void reset() = 0;
    virtual void setData(Data d) = 0;
    virtual Data getData() const = 0;
    virtual Data& data() = 0;
    virtual bool next() = 0;
};

class List; //forward declaration
class Item;
class Vector;

class ListIterator : public Iterator{
    List *list;
    Item *current;
public:
    ListIterator(List *);
    void reset() override;
    void setData(Data d) override;
    Data getData() const override;
    Data& data() override;
    bool next() override;
};

class VectorIterator : public Iterator{
    Vector *vec;
    int index;
public:
    VectorIterator(Vector *);
    void reset() override;
    void setData(Data d) override;
    Data getData() const override;
    Data& data() override;
    bool next() override;
};

#endif // ITERATOR_H
