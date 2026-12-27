#include "list.h"
#include "iterator.h"

List::List()
{
    initList();
}


void List::initList(){
    first = new Item();
    last = new Item();
    itemCounter = 0;
    first->next = last;
    last->prev = first;
}

void List::pushBack(Data d){
    //1. store data into last node
    last->setData(d);
    //2. create a new item
    Item *tmp = new Item;
    //3. and connect it after the last one
    last->next = tmp;
    //4. before the new item, connect the last one
    tmp->prev = last;
    //5. update the last item
    last = tmp;
    //6. increase counter
    itemCounter++;
}


/*
    last <---> first
    next <---> prev
*/
void List::pushFront(Data d){
    first->setData(d);
    Item *tmp = new Item;
    first->prev = tmp;
    tmp->next = first;
    first = tmp;
    itemCounter++;
}

void List::print() const{
    for(Item *curr = first->next;
         curr != last;
         curr = curr->next){
        curr->printLn();
    }
}

void List::popFront(){
    first = first->next;
    delete first->prev;
    first->prev = nullptr;
    itemCounter--;
}

void List::popBack(){
    last = last->prev;
    delete last->next;
    last->next = nullptr;
    itemCounter--;
}


void List::clean(){
    while(!isEmpty()){
        popFront();
    }
}

List::~List(){
    clean();
    delete first;
    delete last;
}

void List::append(List &src){
    Item *curr = src.first->next;
    while(curr != src.last){
        this->pushBack(curr->getData());
        curr = curr->next;
    }
}

/*
//implicit copy constructor - creates shallow copy
List::List(List &src)
    : first(src.first), last(src.last), itemCounter(src.itemCounter)
{}
*/

//custom copy constructor - creates deep copy
List::List(List &src){
    initList();
    this->copy(src);
}

//implicit assignment operator - shallow + memory leak
/*
List& List::operator=(List &rhs){
    this->first = rhs.first;
    this->last = rhs.last;
    this->itemCounter = rhs.itemCounter;
    return *this;
}
*/

//custom assignment operator - deep copy + prevent memory leak
List& List::operator=(List &rhs){
    if(this != &rhs){
        this->copy(rhs); //copy also cleans!
    }
    return *this;
}

bool List::remove(Data what){
    auto *del = find(what);
    if(!del){
        return false;
    }
    del->prev->next = del->next;
    del->next->prev = del->prev;
    delete del;
    itemCounter--;
    return true;
}

Item* List::find(Data what){
    auto curr = first->next;
    last->setData(what);
    while(curr->getData() != what){
        curr = curr->next;
    }
    return curr == last ? nullptr : curr;
}

ListIterator* List::getIterator(){
    return new ListIterator(this);
}
