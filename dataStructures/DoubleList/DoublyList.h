#include <iostream>
using namespace std;
#include "DoublyNode.h"

class DoublyList
{
private:
    DoublyNode* head;
    DoublyNode* tail;
    int size;
public:
    DoublyList();
    ~DoublyList();

    bool isEmpty(){
        return (this->size == 0 && this->head == nullptr);
    }

    void insert(Passenger* data){
        DoublyNode* newNode = new DoublyNode(data);
        //In the case that the newNode is greather than first
        if(head == nullptr){
            head = tail = newNode;
        }
    }

    void printFrontToBack() {
        cout << "DoublyList Front To Back: ";
        if(!this->isEmpty()) {
            DoublyNode* current = head;
            while (current->getNext() != nullptr) {
                cout << current->getData() <<" ↔ ";
                current = current->getNext();
            }
            cout << tail->getData() <<endl;
        } else {
            cout <<"The doublylist is empty"<<endl;
            return;
        }
    }

    void printBackToFront() {
        cout << "DoublyList Back to Front: ";
        if(!this->isEmpty()) {
            DoublyNode* current = tail;
            while (current->getPrev() != nullptr) {
                cout << current->getData() <<" ↔ ";
                current = current->getPrev();
            }
            cout << head->getData() <<endl;
        } else {
            cout <<"The doublylist is empty"<<endl;
            return;
        }
    }

    void erase(int data){
        if (!isEmpty())
        {
            if(head->getData() == data){
                DoublyNode* temp = head;
                head = head->getNext();
                head->setPrev(nullptr);
                delete temp;
            } else {
                DoublyNode* current = head;
                while (current->getNext() != nullptr){
                    if(current->getData() == data){
                        DoublyNode* temp = current;
                        current = current->getNext();
                        current->setPrev(temp->getPrev());
                        temp->getPrev()->setNext(current);
                        delete temp;
                        cout << "The node: " <<current->getData() <<" was deleted"<<endl;
                        size--;
                        break;
                    }else {
                        current = current->getNext();
                    }
                }
            }
        }
        
    }
};

DoublyList::DoublyList()
{
    this->head = nullptr;
    this->tail = nullptr;
    this->size = 0;
}

DoublyList::~DoublyList()
{
    DoublyNode* current = head;
    while (current != nullptr){
        DoublyNode* temp = current;
        current = current->getNext();
        delete temp;
    }
    cout << "DoublyList's memory was freedom"<<endl;
}
