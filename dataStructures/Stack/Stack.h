#include <iostream>
using namespace std;
#include "NodeStack.h"

class Stack
{
private:
    NodeStack* top;
    NodeStack* base;
    int size;
public:
    Stack();
    ~Stack();
    bool isEmpty(){
        return (this->size == 0 && this->top == nullptr);
    }
    void push(Passenger* pasajero){
        NodeStack* newNode = new NodeStack(pasajero);
        if(top == nullptr){
            top = base = newNode;
        } else {
            newNode->setDown(top);
            top = newNode;
        }
        size++;
        cout<<"The luggage was inserted"<<endl;
    }

    void pop(){
        if(isEmpty()) {
            cout << "The stack is empty"<<endl;
            return;
        }
        
        NodeStack* temp = top;
        top = top->getDown();
        delete temp;
        size--;
        cout <<"Passenger was removed from the stack"<<endl;
    }

    void print(){
        NodeStack* current = top;
        cout<<"Equipaje del pasajero"<<endl;
        while(current != nullptr){
            if(current->getDown() == nullptr){
                cout<<current->getLugagge()<<endl;
            } else {
                cout<<current->getLugagge()<<" 🢛"<<endl;
            }
            current = current->getDown();
        }
    }
};

Stack::Stack()
{

}

Stack::~Stack()
{

}

