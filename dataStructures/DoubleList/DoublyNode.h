#include <iostream>
using namespace std;
#include "../../classes/Passenger.h"
class DoublyNode
{
private:
    Passenger* data;
    DoublyNode* next;
    DoublyNode* prev;
public:
    DoublyNode(Passenger* data){
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
    }
    ~DoublyNode(){

    }

    Passenger* getData(){
        return this->data;
    }

    DoublyNode* getNext(){
        return this->next;
    }

    DoublyNode* getPrev(){
        return this->prev;
    }

    void setNext(DoublyNode* next){
        this->next = next;
    }

    void setPrev(DoublyNode* prev){
        this->prev = prev;
    }
};
