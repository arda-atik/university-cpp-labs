#include <iostream>
#include "queue.h"
#include "list.h"
#include "iterator.h"
#include "vector.h"

using namespace std;


void printSequence(Iterator *it){
    it->reset();
    while(it->next()){
        cout << it->data() << endl;
    }
}

void cleanDataInSequence(Iterator *it){
    it->reset();
    while(it->next()){
        it->data() = 0; //reference function creates l-value
    }
}

Data findMinInVector(Vector &v){
    Data min = v.at(0);
    for(unsigned int i = 1; i < v.getCapacity(); i++){
        if(v.at(i) < min){
            min = v.at(i);
        }
    }
    return min;
}

Data findMinInList(List &l){
    List temp(l);
    Data min = temp.front();
    while(!temp.isEmpty()){
        if(temp.front() < min){
            min = temp.front();
        }
        temp.popFront();
    }
    return min;
}

Data findMin(Iterator &it){
    it.reset();
    it.next();
    Data min = it.data();
    while(it.next()){
        if(it.data() < min){
            min = it.data();
        }
    }
    return min;
}

int main()
{
    List l;
    List m;
    for(auto i = 0; i < 5; i++){
        l.pushBack(i);
    }
    for(auto i = 5; i < 10; i++){
        m.pushFront(i);
    }
    Iterator *iter = l.getIterator();

    cleanDataInSequence(iter);
    cout << "Iterator begin\n";
    printSequence(iter);
    cout << "Iterator end\n";
    delete iter;

    m = l;
    l.clean();
    m.pushBack(2);
    m.remove(2);
    m.print();

    Queue q;
    q.push(7);
    q.push(6);
    q.push(42);
    q.push(333);
    while(!q.isEmpty()){
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;

    List l2;
    l2.pushBack(10);
    l2.pushBack(3);
    l2.pushBack(25);
    l2.pushBack(1);
    l2.pushBack(8);

    Vector v(5);
    v.at(0) = 15;
    v.at(1) = 4;
    v.at(2) = 30;
    v.at(3) = 2;
    v.at(4) = 9;

    cout << "Min in List: " << findMinInList(l2) << endl;
    cout << "Min in Vector: " << findMinInVector(v) << endl;

    Iterator *lIt = l2.getIterator();
    Iterator *vIt = v.getIterator();

    cout << "Min in List (iterator): " << findMin(*lIt) << endl;
    cout << "Min in Vector (iterator): " << findMin(*vIt) << endl;

    delete lIt;
    delete vIt;

    return 0;
}
