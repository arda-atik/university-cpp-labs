#ifndef VECTOR_H
#define VECTOR_H

#include "datatype.h"

class VectorIterator;
class Vector
{
    Data *buffer;
    unsigned int capacity;
    void allocateMemory();
    void releaseMemory();
    void deepCopy(Vector &src);
public:
    Vector(unsigned int cap);
    Vector(Vector &other);
    Vector(Vector &&other);
    ~Vector();
    unsigned int getCapacity() const{
        return capacity;
    }
    Vector& operator=(Vector &);
    Vector& operator=(Vector &&);
    Data& at(unsigned int index);
    Data& operator[](unsigned int index);
    void reallocate(unsigned int delta);
    VectorIterator* getIterator();
};

#endif // VECTOR_H
