#include "../../classes/Passenger.h"
class QueueNode
{
private:
    Passenger* passenger;
    QueueNode* next;
    QueueNode* prev;
public:
    QueueNode(Passenger* pasajero);
    ~QueueNode();

    Passenger* getPassenger(){
        return this->passenger;
    }

    QueueNode* getNext(){
        return this->next;
    }

    QueueNode* getPrev(){
        return this->prev;
    }

    void setNext(QueueNode* next){
        this->next = next;
    }

    void setPrev(QueueNode* prev){
        this->prev = prev;
    }
};

QueueNode::QueueNode(Passenger* pasajero)
{
    this->passenger = pasajero;
    this->next = nullptr;
    this->prev = nullptr;
}

QueueNode::~QueueNode()
{
}
