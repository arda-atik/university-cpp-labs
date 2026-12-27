#include "vector.h"
#include "iterator.h"
#include <iostream>
#include <cstring>

void Vector::allocateMemory(){
    if(!buffer){
        buffer = new Data[capacity];
    }
}

void Vector::releaseMemory(){
    if(buffer){
        delete [] buffer;
        buffer = nullptr;
    }
}

void Vector::deepCopy(Vector &src){
    if(this->capacity < src.capacity){
        throw std::runtime_error("Not enough memory to create deep copy");
    }
    for(auto i = 0u; i < src.getCapacity(); i++){
        this->buffer[i] = src.buffer[i];
    }
}

Vector::Vector(unsigned int cap)
    : buffer(nullptr), capacity(cap)
{
    allocateMemory();
}

Vector::Vector(Vector &other)
    : buffer(nullptr), capacity(other.capacity)
{
    allocateMemory();
    deepCopy(other);
}

Vector::Vector(Vector &&other)
    : buffer(other.buffer), capacity(other.capacity)
{
    other.buffer = nullptr;
}

Vector::~Vector(){
    releaseMemory();
}

Vector& Vector::operator=(Vector &rhs){
    if(this == &rhs){
        return *this;
    }
    if(this->capacity != rhs.capacity){
        this->releaseMemory();
        this->capacity = rhs.capacity;
        this->allocateMemory();
    }
    this->deepCopy(rhs);
    return *this;
}

Vector& Vector::operator=(Vector &&rhs){
    if(this == &rhs){
        return *this;
    }
    this->releaseMemory();
    this->buffer = rhs.buffer;
    rhs.buffer = nullptr;
    this->capacity = rhs.capacity;

    return *this;
}

Data& Vector::operator[](unsigned int index){
    if(index >= capacity){
        throw std::out_of_range("Index is out of range");
    }
    return (*this)[index];
    //return this->operator[](index);
}

Data& Vector::at(unsigned int index){
    return this->buffer[index];
}

void Vector::reallocate(unsigned int delta){
    if(!delta){
        return;
    }
    Data *temp = new Data[capacity + delta];
    memcpy(temp, buffer, capacity*sizeof(Data));
    releaseMemory();
    buffer = temp;
    capacity = capacity + delta;
}

VectorIterator* Vector::getIterator(){
    return new VectorIterator(this);
}
