#include <ostream>
using namespace std;
#include "QueueNode.h"

class Queue
{
private:
    QueueNode* first;
    QueueNode* last;
    int size;
public:
    Queue();
    ~Queue();
    bool isEmpty(){
        return (size==0 && first==nullptr);
    }

    void enqueue(string name, string nacionality, string passport,
    string flight, int seat, string destiny, string origin, int facturated){
        Passenger* pasajero = new Passenger(name, nacionality, passport, 
        flight, seat, destiny, origin, facturated);
        QueueNode* newNode = new QueueNode(pasajero);
        if(first == nullptr){
            first = last = newNode;
        } else {
            newNode->setNext(first);
            newNode->setPrev(nullptr);
            first->setPrev(newNode);
            first = newNode;
        }
        size++;
        cout << "The passenger: " <<pasajero->getName()<<" was inserted in the queue"<<endl;;
    }

    Passenger* dequeue(){
        if(isEmpty()){
            cout<<"Error: Queue is empty"<<endl;;
            return nullptr;
        }
        QueueNode* temp = last;
        Passenger* pass = last->getPassenger();
        last = last->getPrev();
        last->setNext(nullptr);
        //cout<<"Nodo anterior(actualizacion):"<<last->getPassenger()->getName()<<endl;
        //return last->getPassenger();
        //cout <<"The passenger was removed from the queue"<<endl;;
        delete temp;
        return pass;
    }

    void print(){
        if(isEmpty()){
            cout <<"Error the queue is empty"<<endl;;
            return;
        }
        QueueNode* current = first;
        cout<<"Pasajeros: "<<endl;;
        while(current != nullptr){
            if(current->getNext() == nullptr){
                cout<<current->getPassenger()->getName()<<endl;
            } else {
                cout<<current->getPassenger()->getName()<<" -> ";
            }
            current = current->getNext();
        }
    }
};

Queue::Queue()
{
}

Queue::~Queue()
{
}
