#include <iostream>
using namespace std;
#include "DoublyCircularNode.h"

class DoublyCircularList
{
private:
    DoublyCircularNode* first;
    DoublyCircularNode* last;
    int size;
public:
    DoublyCircularList();
    ~DoublyCircularList();
    bool isEmpty(){
        return (size==0 && first==nullptr);
    }

    void insert(Airplane* airplane){
        DoublyCircularNode* newNode = new DoublyCircularNode(airplane);
        if(first == nullptr){
            first = last = newNode;
            last->setNext(first);
            first->setPrev(last);
        } else {
            last->setNext(newNode);
            newNode->setPrev(last);
            newNode->setNext(first);
            last = newNode;
            first->setPrev(last);
        }
        size++;
        cout<<"The airplane was inserted"<<endl;
    }

    void print(){
        if(isEmpty()){
            cout<<"The doubly circular list is empty"<<endl;
            return;
        }
        cout<<"Airplanes: ";
        int cont = 0;
        DoublyCircularNode* current = first;
        while (cont < size){
            if(current->getNext() == first){
                cout <<current->getAirplane()->getFligth()<<endl;
            } else{
                cout <<current->getAirplane()->getFligth()<<" -> ";
            }
            current = current->getNext();
            cont++;
        }
    }
};

DoublyCircularList::DoublyCircularList()
{
}

DoublyCircularList::~DoublyCircularList()
{
}
