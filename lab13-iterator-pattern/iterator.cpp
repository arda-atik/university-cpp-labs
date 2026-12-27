#include "iterator.h"
#include "list.h"
#include "vector.h"

ListIterator::ListIterator(List *_list)
    :Iterator(), list(_list), current(list->first)
{}

void ListIterator::reset(){
    current = list->first;
}

void ListIterator::setData(Data d){
    current->data = d;
}


Data ListIterator::getData() const{
    return current->data;
}

Data& ListIterator::data(){
    return current->data;
}

bool ListIterator::next(){
    if(current == list->last){
        reset();
    } else{
        current = current->next;
    }
    return current!=list->last;
}

VectorIterator::VectorIterator(Vector *_vec)
    : Iterator(), vec(_vec), index(-1)
{}

void VectorIterator::reset(){
    index = -1;
}

void VectorIterator::setData(Data d){
    vec->at(index) = d;
}

Data VectorIterator::getData() const{
    return vec->at(index);
}

Data& VectorIterator::data(){
    return vec->at(index);
}

bool VectorIterator::next(){
    index++;
    if(index >= (int)vec->getCapacity()){
        reset();
        return false;
    }
    return true;
}