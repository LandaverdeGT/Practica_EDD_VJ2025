#include <iostream>
using namespace std;
class Node
{
private:
    int data;
    Node* next;
public:
    Node(int val);
    ~Node();
    //Getters
    int getData(){
        return this->data;
    }
    Node* getNext(){
        return this->next;
    }

    //Setters
    void setData(int data){
        this->data = data;
    }

    void setNext(Node* next){
        this->next = next;
    }
};

Node::Node(int val)
{
    this->data = val;
    this->next = nullptr;
}

Node::~Node()
{
    cout << "Node's memory was freedom" <<endl;
}
