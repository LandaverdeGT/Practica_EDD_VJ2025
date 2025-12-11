#include <iostream>
using namespace std;

#include "Node.h"

class LinkedList
{
private:
    Node* head;
    Node* tail;
    int size;
public:
    LinkedList();
    ~LinkedList();
    bool isEmpty() {
        return (this->head == nullptr && this->tail == nullptr);
    }
    void Insert(int data){
        Node* newNode = new Node(data);
        if(LinkedList::isEmpty()) {
            head = tail = newNode;
        } else {
            tail->setNext(newNode);
            tail = newNode;
        }
        size++;
        cout << "Data was inserted correctly" <<endl;
    }

    void PrintList() {
        Node* current = this->head;
        while (current != nullptr) {
            if(current->getNext() != nullptr){
                cout << current->getData() << "-> ";
            } else {
                cout << current->getData() << endl;
            }
            current = current->getNext();
        }
    }

    void DeleteFirst() {
        if (this->isEmpty()) {
            cout << "Can't delete because the list is empty" <<endl;
            exit;
            return;
        }
        Node* temp = head;
        cout << "Node: " <<head->getData() << " was deleted first" <<endl;
        head = head->getNext();
        delete temp;
    }
};

LinkedList::LinkedList()
{
    head = tail = nullptr;
    size = 0;
}

LinkedList::~LinkedList()
{
}
