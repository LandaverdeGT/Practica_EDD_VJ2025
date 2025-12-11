#include <iostream>
using namespace std;
#include "CircularNode.h"

class CircularList
{
private:
    CircularNode* first;
    CircularNode* last;
    int size;
public:
    CircularList();
    ~CircularList();

    bool isEmpty() {
        return (size == 0 && first == nullptr);
    }

    void insert(int data) {
        CircularNode* newNode = new CircularNode(data);
        if(first == nullptr) {
            first = last = newNode;
            last->setNext(first);
        } else {
            last->setNext(newNode);
            last = newNode;
            last->setNext(first);
        }
        size++;
        cout <<"Node: " <<newNode->getData()<< " was inserted correctly"<<endl;
    }

    void print(){
        if(this->isEmpty()) {
            cout <<"Circular List is empty"<<endl;
            exit;
            return;
        }
        cout <<"Circular list: ";
        int cont = 0;
        CircularNode* current = first;
        while(cont < size){
            if(current->getNext() == first) {
                cout <<current->getData()<<endl;
            } else {
                cout <<current->getData()<<" -> ";
            }
            current = current->getNext();
            cont++;
        }
    }

    void erase(int data) {
        if(this->isEmpty()) {
            cout <<"The circular list is empty"<<endl;
            return;
        }

        if(first->getData() == data) {
            //In the case that the node is the first
            CircularNode* temp = first;
            first = first->getNext();
            delete temp;
        } else {
            CircularNode* current = first;
            CircularNode* next = current->getNext();
            while(next != first){
                if(next->getData() == data) {
                    current->setNext(next->getNext());
                }
            }
        }
        cout <<"Node: "<<data<<" was deleted"<<endl;
    }
};

CircularList::CircularList()
{
    this->first = nullptr;
    this->last = nullptr;
    this->size = 0;
}

CircularList::~CircularList()
{
    CircularNode* current = this->first;
    while (current != nullptr) {
        CircularNode* temp = current;
        current = current->getNext();
        delete temp;
    }

    cout <<"CircularList's memory was freedom"<<endl;
}
